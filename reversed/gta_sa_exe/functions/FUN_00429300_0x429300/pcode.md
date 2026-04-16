# P-code Listing: `FUN_00429300`

> **Function:** `FUN_00429300` | **Entry:** `0x429300` | **Total ops:** 193

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x429308` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(stack, 0x4, 4), (const, 0x3bb, 4)` | Integer addition |
| 1 | `0x429308` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x429308` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x42930e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x429310` | **CBRANCH** | `` | `(ram, 0x429509, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x42931b` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x42931b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x42931b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x42931e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x429320` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 10 | `0x429320` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x429323` | **CBRANCH** | `` | `(ram, 0x429328, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x429325` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 13 | `0x429325` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x429328` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 15 | `0x429328` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x429328` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x429328` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x42932b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x42932d` | **CBRANCH** | `` | `(ram, 0x429334, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x42932f` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 21 | `0x42932f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x429332` | **BRANCH** | `` | `(ram, 0x429337, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x429334` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 24 | `0x429334` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x429337` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x429337` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x429337` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x42933a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x42933a` | **FLOAT_SUB** | `(unique, 0x10000029, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 30 | `0x42933a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x42933d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x42933d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x429340` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x429340` | **FLOAT_SUB** | `(unique, 0x100000b5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 35 | `0x429340` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x429343` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x429345` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 38 | `0x429345` | **FLOAT_SUB** | `(unique, 0x100000d5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 39 | `0x429359` | **FLOAT_MULT** | `(unique, 0x10000089, 4)` | `(unique, 0x100000d5, 4), (unique, 0x100000d5, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x42935f` | **FLOAT_MULT** | `(unique, 0x10000095, 4)` | `(unique, 0x100000b5, 4), (unique, 0x100000b5, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x429361` | **FLOAT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0x10000095, 4), (unique, 0x10000089, 4)` | Floating-point addition |
| | | | | | |
| 42 | `0x429365` | **FLOAT_MULT** | `(unique, 0x10000059, 4)` | `(unique, 0x10000029, 4), (unique, 0x10000029, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x429367` | **FLOAT_ADD** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000059, 4), (unique, 0x10000081, 4)` | Floating-point addition |
| | | | | | |
| 44 | `0x429369` | **FLOAT_SQRT** | `(unique, 0x10000065, 4)` | `(unique, 0x1000005d, 4)` | Floating-point square root |
| | | | | | |
| 45 | `0x42936f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000065, 4), (const, 0x428c0000, 4)` | Floating-point less-than |
| | | | | | |
| 46 | `0x42937a` | **CBRANCH** | `` | `(ram, 0x429508, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x429385` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 48 | `0x429385` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x42938e` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 50 | `0x42938e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x42938e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x429391` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 53 | `0x429391` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x429391` | **FLOAT_MULT** | `(unique, 0x100000e9, 4)` | `(unique, 0x10000029, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 55 | `0x429391` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x429394` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 57 | `0x429394` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x429394` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x429397` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x42939d` | **INT_ADD** | `(unique, 0x10000213, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 61 | `0x42939d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x42939d` | **FLOAT_MULT** | `(unique, 0x10000111, 4)` | `(unique, 0x100000b5, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 63 | `0x42939d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x4293a0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 65 | `0x4293a3` | **FLOAT_ADD** | `(unique, 0x100000f1, 4)` | `(unique, 0x10000111, 4), (unique, 0x100000e9, 4)` | Floating-point addition |
| | | | | | |
| 66 | `0x4293a9` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 67 | `0x4293a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x4293a9` | **FLOAT_MULT** | `(unique, 0x10000105, 4)` | `(unique, 0x100000d5, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 69 | `0x4293a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x4293ac` | **FLOAT_ADD** | `(unique, 0x100000fd, 4)` | `(unique, 0x10000105, 4), (unique, 0x100000f1, 4)` | Floating-point addition |
| | | | | | |
| 71 | `0x4293b2` | **CBRANCH** | `` | `(ram, 0x4293b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x4293b4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 73 | `0x4293b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 74 | `0x4293b7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x4293b9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 76 | `0x4293bc` | **CBRANCH** | `` | `(ram, 0x4293c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x4293be` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 78 | `0x4293c1` | **INT_ADD** | `(unique, 0x1000021b, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 79 | `0x4293c1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x4293c1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x4293c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x4293c5` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 83 | `0x4293c5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x4293c5` | **FLOAT_SUB** | `(unique, 0x10000125, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 85 | `0x4293c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x4293c8` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000125, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 87 | `0x4293d3` | **CBRANCH** | `` | `(ram, 0x4293f5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x4293d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x4293d7` | **CBRANCH** | `` | `(ram, 0x4293de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x4293d9` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 91 | `0x4293dc` | **BRANCH** | `` | `(ram, 0x4293e1, 1)` | Unconditional jump to target address |
| | | | | | |
| 92 | `0x4293de` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 93 | `0x4293e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 94 | `0x4293e1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x4293e3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 96 | `0x4293e6` | **CBRANCH** | `` | `(ram, 0x4293eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x4293e8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 98 | `0x4293eb` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 99 | `0x4293eb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x4293eb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x4293eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x4293ee` | **INT_ADD** | `(unique, 0x1000022f, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 103 | `0x4293ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x4293ee` | **FLOAT_SUB** | `(unique, 0x10000135, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 105 | `0x4293ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x4293f1` | **FLOAT_NEG** | `(unique, 0x10000139, 4)` | `(unique, 0x10000135, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 107 | `0x4293f3` | **BRANCH** | `` | `(ram, 0x429411, 1)` | Unconditional jump to target address |
| | | | | | |
| 108 | `0x4293f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x4293f7` | **CBRANCH** | `` | `(ram, 0x4293fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x4293f9` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 111 | `0x4293fc` | **BRANCH** | `` | `(ram, 0x429401, 1)` | Unconditional jump to target address |
| | | | | | |
| 112 | `0x4293fe` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 113 | `0x429401` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 114 | `0x429401` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x429403` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 116 | `0x429406` | **CBRANCH** | `` | `(ram, 0x42940b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x429408` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 118 | `0x42940b` | **INT_ADD** | `(unique, 0x10000223, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 119 | `0x42940b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x42940b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x42940b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x42940e` | **INT_ADD** | `(unique, 0x10000227, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 123 | `0x42940e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x42940e` | **FLOAT_SUB** | `(unique, 0x10000145, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 125 | `0x42940e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x429411` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000013d, 4), (const, 0x41700000, 4)` | Floating-point less-than |
| 127 | `0x429411` | **MULTIEQUAL** | `(unique, 0x1000013d, 4)` | `(unique, 0x10000139, 4), (unique, 0x10000145, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x42941c` | **CBRANCH** | `` | `(ram, 0x429508, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x429422` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 130 | `0x429422` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x429427` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 132 | `0x429438` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 133 | `0x42944b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100000fd, 4)` | Floating-point less-than |
| | | | | | |
| 134 | `0x42944e` | **CBRANCH** | `` | `(ram, 0x429508, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x429454` | **INT_ADD** | `(unique, 0x10000247, 4)` | `(stack, 0x4, 4), (const, 0x3bb, 4)` | Integer addition |
| 136 | `0x429454` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x10, 1)` | Store value to memory address |
| 137 | `0x429454` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x429454` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x42945b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 140 | `0x42945b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x429466` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 142 | `0x42946b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5dc, 4)` | Integer addition |
| 143 | `0x42946b` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (ram, 0xb7cb84, 4)` | Integer addition |
| | | | | | |
| 144 | `0x429473` | **INT_ADD** | `(unique, 0x1000024b, 4)` | `(stack, 0x4, 4), (const, 0x3bc, 4)` | Integer addition |
| 145 | `0x429473` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x7d00, 4)` | Store value to memory address |
| 146 | `0x429473` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x429473` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x42947d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 149 | `0x42947d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x42948a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100000fd, 4)` | Floating-point less-than |
| | | | | | |
| 151 | `0x42948d` | **CBRANCH** | `` | `(ram, 0x429508, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x42948f` | **INT_ADD** | `(unique, 0x1000023f, 4)` | `(stack, 0x4, 4), (const, 0x3bb, 4)` | Integer addition |
| 153 | `0x42948f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x11, 1)` | Store value to memory address |
| 154 | `0x42948f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x42948f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x429496` | **BRANCH** | `` | `(ram, 0x4294b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 157 | `0x4294a4` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100000fd, 4)` | Floating-point less-than |
| | | | | | |
| 158 | `0x4294a7` | **CBRANCH** | `` | `(ram, 0x429508, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x4294a9` | **INT_ADD** | `(unique, 0x1000023b, 4)` | `(stack, 0x4, 4), (const, 0x3bb, 4)` | Integer addition |
| 160 | `0x4294a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x12, 1)` | Store value to memory address |
| 161 | `0x4294a9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4294a9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x4294b0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 164 | `0x4294b0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4294b0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x4294bb` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1ff, 4)` | Bitwise AND |
| | | | | | |
| 167 | `0x4294c0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x2bc, 4)` | Integer addition |
| 168 | `0x4294c0` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (ram, 0xb7cb84, 4)` | Integer addition |
| | | | | | |
| 169 | `0x4294c8` | **INT_ADD** | `(unique, 0x10000243, 4)` | `(stack, 0x4, 4), (const, 0x3bc, 4)` | Integer addition |
| 170 | `0x4294c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x7d00, 4)` | Store value to memory address |
| 171 | `0x4294c8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4294c8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x4294d2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 174 | `0x4294d2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x4294df` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f333333, 4), (unique, 0x100000fd, 4)` | Floating-point less-than |
| | | | | | |
| 176 | `0x4294e2` | **CBRANCH** | `` | `(ram, 0x429508, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x4294e4` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(stack, 0x4, 4), (const, 0x3bb, 4)` | Integer addition |
| 178 | `0x4294e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xf, 1)` | Store value to memory address |
| 179 | `0x4294e4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4294e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x4294eb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 182 | `0x4294eb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x4294f6` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7ff, 4)` | Bitwise AND |
| | | | | | |
| 184 | `0x4294fb` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xbb8, 4)` | Integer addition |
| 185 | `0x4294fb` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (ram, 0xb7cb84, 4)` | Integer addition |
| | | | | | |
| 186 | `0x429502` | **INT_ADD** | `(unique, 0x10000237, 4)` | `(stack, 0x4, 4), (const, 0x3bc, 4)` | Integer addition |
| 187 | `0x429502` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x7d00, 4)` | Store value to memory address |
| 188 | `0x429502` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x429502` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x429509` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x42950d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 192 | `0x42950d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |