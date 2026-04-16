# P-code Listing: `FUN_005cb8c0`

> **Function:** `FUN_005cb8c0` | **Entry:** `0x5cb8c0` | **Total ops:** 295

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
| `FUN_005c6bb0` | `0x5c6bb0` | — | [method.md](../FUN_005c6bb0_0x5c6bb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| int * | int | — |
| undefined4 * | undefined4 | — |
| byte | byte | — |
| ushort * | ushort | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cb8c6` | **LOAD** | `(unique, 0x1000019f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x5cb8c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x5cb8c6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5cb8c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x5cb8c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x5cb8cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x5cb8ce` | **LOAD** | `(unique, 0x100001a3, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 7 | `0x5cb8ce` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5cb8d4` | **CBRANCH** | `` | `(ram, 0x5cb8ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5cb8d7` | **LOAD** | `(unique, 0x100001a7, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x5cb8d7` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x5cb8d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x5cb8d7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5cb8dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x5cb8df` | **CBRANCH** | `` | `(ram, 0x5cbb0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5cb8e5` | **LOAD** | `(unique, 0x100001ab, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 16 | `0x5cb8e5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5cb8e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5cb8e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x5cb8ea` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x5cb8ea` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x5cb8ec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x5cb8ee` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 23 | `0x5cb8ef` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x5cb8f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x5cb8f6` | **CBRANCH** | `` | `(ram, 0x5cb910, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5cb8f9` | **LOAD** | `(unique, 0x100001af, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x5cb8f9` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 28 | `0x5cb8f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5cb8f9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5cb8ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x5cb901` | **CBRANCH** | `` | `(ram, 0x5cbb0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x5cb907` | **LOAD** | `(unique, 0x100001b3, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 33 | `0x5cb907` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5cb909` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x5cb909` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x5cb910` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 37 | `0x5cb910` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5cb910` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x5cb913` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100000f7, 2)` | Zero-extend integer to a larger bit-width |
| 40 | `0x5cb913` | **PIECE** | `(unique, 0x100000f7, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 41 | `0x5cb915` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 42 | `0x5cb916` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 43 | `0x5cb919` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x5cb91a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000185, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x5cb920` | **INT_SLESS** | `(unique, 0x1000018d, 1)` | `(unique, 0x10000185, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 46 | `0x5cb920` | **CBRANCH** | `` | `(ram, 0x5cbaed, 1), (unique, 0x1000018d, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5cb920` | **MULTIEQUAL** | `(unique, 0x10000181, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x5cb920` | **MULTIEQUAL** | `(unique, 0x1000019b, 4)` | `(unique, 0x1000018f, 4), (unique, 0x10000193, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x5cb920` | **MULTIEQUAL** | `(unique, 0x10000189, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5cb920` | **COPY** | `(unique, 0x1000018f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x5cb920` | **COPY** | `(unique, 0x10000185, 4)` | `(unique, 0x1000019b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x5cb926` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000181, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x5cb928` | **CBRANCH** | `` | `(ram, 0x5cb93e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x5cb92b` | **LOAD** | `(unique, 0x100001bf, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x5cb92b` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 56 | `0x5cb92b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x5cb92b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x5cb931` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x5cb933` | **CBRANCH** | `` | `(ram, 0x5cbb0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x5cb939` | **LOAD** | `(unique, 0x100001c3, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 61 | `0x5cb939` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x5cb93b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x5cb93b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x5cb93e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 65 | `0x5cb93e` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 66 | `0x5cb93e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000189, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x5cb93e` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000181, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x5cb941` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 69 | `0x5cb943` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 70 | `0x5cb943` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x51, 4)` | Store value to memory address |
| 71 | `0x5cb943` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x5cb94a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 73 | `0x5cb94e` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100001cb, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 74 | `0x5cb94e` | **CAST** | `(unique, 0x100001cb, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x5cb951` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 76 | `0x5cb954` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 77 | `0x5cb954` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 78 | `0x5cb954` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x5cb957` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 80 | `0x5cb95d` | **INT_ADD** | `(unique, 0x100001d3, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 81 | `0x5cb95d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 82 | `0x5cb95d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x5cb960` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 84 | `0x5cb964` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 85 | `0x5cb966` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x5cb967` | **INT_ADD** | `(unique, 0x100001d7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 87 | `0x5cb967` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x5cb967` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 89 | `0x5cb967` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x5cb970` | **INT_LESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| 91 | `0x5cb970` | **CBRANCH** | `` | `(ram, 0x5cb988, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x5cb972` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 93 | `0x5cb974` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 94 | `0x5cb974` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1f, 4)` | Store value to memory address |
| 95 | `0x5cb974` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x5cb97b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 97 | `0x5cb97d` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 98 | `0x5cb97d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 99 | `0x5cb97d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5cb980` | **LOAD** | `(unique, 0x100001e3, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 101 | `0x5cb980` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x5cb983` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 103 | `0x5cb983` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 104 | `0x5cb988` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 105 | `0x5cb988` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 106 | `0x5cb988` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x1c, 4), (unique, 0x10000121, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x5cb98f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x5cb991` | **CBRANCH** | `` | `(ram, 0x5cb9a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x5cb994` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5c6bb0, 8)` | Direct function call |
| | | | | | |
| 110 | `0x5cb99c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 4)` | Store value to memory address |
| 111 | `0x5cb99c` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 112 | `0x5cb99c` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x1c, 4), (unique, 0x1000012d, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x5cb9a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 114 | `0x5cb9a3` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 115 | `0x5cb9a3` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x1c, 4), (unique, 0x10000139, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x5cb9b3` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x86b818, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0x5cb9b7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x5cb9b7` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x5cb9b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x5cb9bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x5cb9bd` | **CBRANCH** | `` | `(ram, 0x5cba0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x5cb9bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 123 | `0x5cb9c5` | **CBRANCH** | `` | `(ram, 0x5cb9db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x5cb9c8` | **LOAD** | `(unique, 0x100001ef, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x5cb9c8` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 126 | `0x5cb9c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 127 | `0x5cb9c8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x5cb9ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x5cb9d0` | **CBRANCH** | `` | `(ram, 0x5cbb0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x5cb9d6` | **LOAD** | `(unique, 0x100001f3, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 131 | `0x5cb9d6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x5cb9d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x5cb9d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x5cb9db` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x5cb9db` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x5cb9dd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 137 | `0x5cb9dd` | **INT_ZEXT** | `(unique, 0x100000e7, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 138 | `0x5cb9dd` | **INT_MULT** | `(register, 0x8, 2)` | `(unique, 0x100000e7, 2), (const, 0x100, 2)` | Integer multiplication |
| | | | | | |
| 139 | `0x5cb9df` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 140 | `0x5cb9e0` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x5cb9e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x5cb9e7` | **CBRANCH** | `` | `(ram, 0x5cb9fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x5cb9ea` | **LOAD** | `(unique, 0x100001f7, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x5cb9ea` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 145 | `0x5cb9ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 146 | `0x5cb9ea` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x5cb9f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 148 | `0x5cb9f2` | **CBRANCH** | `` | `(ram, 0x5cbb0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x5cb9f8` | **LOAD** | `(unique, 0x100001fb, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 150 | `0x5cb9f8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x5cb9fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x5cb9fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x5cb9fd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 154 | `0x5cb9fd` | **INT_ZEXT** | `(register, 0x0, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 155 | `0x5cb9fd` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x5cb9fd` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 157 | `0x5cba08` | **INT_ADD** | `(register, 0x4, 2)` | `(register, 0x8, 2), (register, 0x0, 2)` | Integer addition |
| | | | | | |
| 158 | `0x5cba0a` | **BRANCH** | `` | `(ram, 0x5cba2c, 1)` | Unconditional jump to target address |
| | | | | | |
| 159 | `0x5cba0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x5cba0e` | **CBRANCH** | `` | `(ram, 0x5cba29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x5cba15` | **LOAD** | `(unique, 0x100001e7, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x5cba15` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 163 | `0x5cba15` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 164 | `0x5cba15` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x5cba1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0x5cba1d` | **CBRANCH** | `` | `(ram, 0x5cbb0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x5cba23` | **LOAD** | `(unique, 0x100001eb, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 168 | `0x5cba23` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x5cba26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x5cba26` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x5cba29` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 172 | `0x5cba29` | **INT_ZEXT** | `(register, 0x4, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 173 | `0x5cba29` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x5cba29` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x5cba2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| 176 | `0x5cba2c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x5cba2c` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x5cba2c` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 179 | `0x5cba32` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 180 | `0x5cba33` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x5cba36` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x5cba41` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 183 | `0x5cba41` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 184 | `0x5cba41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x4, 2)` | Store value to memory address |
| 185 | `0x5cba41` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x5cba49` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000203, 4), (const, 0x86b918, 4)` | Signed integer less-than (<) |
| 187 | `0x5cba49` | **CBRANCH** | `` | `(ram, 0x5cb9b7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 188 | `0x5cba49` | **CAST** | `(unique, 0x10000203, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x5cba4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 190 | `0x5cba51` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(unique, 0x17200, 4), (const, 0x68, 4)` | Integer addition |
| 191 | `0x5cba51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x5cba51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x5cba55` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 194 | `0x5cba55` | **CBRANCH** | `` | `(ram, 0x5cbabf, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x5cba57` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 196 | `0x5cba57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x5cba5a` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x5cba62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 199 | `0x5cba62` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x5cba62` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 201 | `0x5cba64` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x5cba64` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 203 | `0x5cba64` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 204 | `0x5cba68` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 205 | `0x5cba68` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x5cba6b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 207 | `0x5cba6d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x5cba6d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 209 | `0x5cba6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x5cba71` | **INT_ADD** | `(unique, 0x10000213, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 211 | `0x5cba71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 212 | `0x5cba71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x5cba74` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 214 | `0x5cba74` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 215 | `0x5cba77` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 216 | `0x5cba77` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 217 | `0x5cba77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x5cba7a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x5cba7a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 220 | `0x5cba7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x5cba7e` | **INT_ADD** | `(unique, 0x1000021b, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 222 | `0x5cba7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 223 | `0x5cba7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x5cba81` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x5cba81` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 226 | `0x5cba81` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x5cba85` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 228 | `0x5cba85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 229 | `0x5cba85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x5cba88` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x5cba88` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 232 | `0x5cba88` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x5cba8c` | **INT_ADD** | `(unique, 0x10000223, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 234 | `0x5cba8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 235 | `0x5cba8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x5cba8f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x5cba8f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 238 | `0x5cba8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x5cba93` | **INT_ADD** | `(unique, 0x10000227, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 240 | `0x5cba93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 241 | `0x5cba93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x5cba96` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x5cba96` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 244 | `0x5cba96` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 245 | `0x5cba9a` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 246 | `0x5cba9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 247 | `0x5cba9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x5cba9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 249 | `0x5cba9f` | **INT_ADD** | `(unique, 0x1000022f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 250 | `0x5cba9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5d, 4)` | Store value to memory address |
| 251 | `0x5cba9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x5cbaa6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 253 | `0x5cbaab` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 254 | `0x5cbaab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x5cbaab` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 256 | `0x5cbaab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x5cbab5` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x5cbab8` | **INT_ADD** | `(unique, 0x1000023b, 4)` | `(unique, 0x10000237, 4), (const, 0xffffffff, 4)` | Integer addition |
| 259 | `0x5cbab8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 260 | `0x5cbab8` | **CAST** | `(unique, 0x10000237, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 261 | `0x5cbab8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x5cbabd` | **CBRANCH** | `` | `(ram, 0x5cba62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x5cbac7` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000185, 4), (const, 0xffffffbf, 4)` | Integer addition |
| | | | | | |
| 264 | `0x5cbaca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 265 | `0x5cbad0` | **CBRANCH** | `` | `(ram, 0x5cbadb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 266 | `0x5cbad0` | **COPY** | `(unique, 0x10000193, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x5cbad4` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000185, 4), (const, 0xffffff7f, 4)` | Integer addition |
| | | | | | |
| 268 | `0x5cbad7` | **COPY** | `(unique, 0x10000197, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x5cbaed` | **CBRANCH** | `` | `(ram, 0x5cbb00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x5cbaef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 271 | `0x5cbaf1` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 272 | `0x5cbaf1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xb, 4)` | Store value to memory address |
| 273 | `0x5cbaf1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x5cbaf8` | **LOAD** | `(unique, 0x100001bb, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 275 | `0x5cbaf8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x5cbafb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 277 | `0x5cbafb` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 278 | `0x5cbb00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| | | | | | |
| 279 | `0x5cbb02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 280 | `0x5cbb02` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 281 | `0x5cbb07` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 282 | `0x5cbb0d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 283 | `0x5cbb10` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 284 | `0x5cbb10` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 285 | `0x5cbb10` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 286 | `0x5cbb10` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 287 | `0x5cbb10` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 288 | `0x5cbb10` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x5cbb16` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 290 | `0x5cbb16` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 291 | `0x5cbb16` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 292 | `0x5cbb16` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 293 | `0x5cbb16` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 294 | `0x5cbb16` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PIECE** | Concatenate two values into a larger one |
| **INT_SUB** | Integer subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |