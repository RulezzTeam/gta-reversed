# P-code Listing: `__flsbuf`

> **Function:** `__flsbuf` | **Entry:** `0x14b212a` | **Total ops:** 143

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__isatty` | `0x14b4320` | — | [method.md](../isatty_0x14b4320/method.md) | No |
| `__getbuf` | `0x14b4d1a` | — | [method.md](../getbuf_0x14b4d1a/method.md) | No |
| `__write` | `0x14b4b2a` | — | [method.md](../write_0x14b4b2a/method.md) | No |
| `__lseek` | `0x14b4a9e` | — | [method.md](../lseek_0x14b4a9e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| FILE * | FILE | — |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b212a` | **COPY** | `(unique, 0x10000143, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14b2132` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x14b2132` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x14b2135` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000064, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x14b2135` | **INT_AND** | `(unique, 0x10000064, 4)` | `(unique, 0x17200, 4), (const, 0x82, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x14b2137` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x14b2137` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x14b213a` | **CBRANCH** | `` | `(ram, 0x14b2233, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x14b2140` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000068, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x14b2140` | **INT_AND** | `(unique, 0x10000068, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x14b2142` | **CBRANCH** | `` | `(ram, 0x14b2233, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x14b2148` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000006c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x14b2148` | **INT_AND** | `(unique, 0x1000006c, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x14b214a` | **CBRANCH** | `` | `(ram, 0x14b2163, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x14b214c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x14b214c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x14b2150` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000070, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x14b2150` | **INT_AND** | `(unique, 0x10000070, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 18 | `0x14b2152` | **CBRANCH** | `` | `(ram, 0x14b2233, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x14b2158` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x14b2158` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x14b215b` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 22 | `0x14b215e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000100, 4), (unique, 0x17...` | Store value to memory address |
| 23 | `0x14b215e` | **PTRSUB** | `(unique, 0x10000100, 4)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x14b2160` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 25 | `0x14b2160` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x14b2163` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x14b2163` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x14b2166` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x14b2166` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x14b216a` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x14b216e` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| | | | | | |
| 32 | `0x14b2171` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 33 | `0x14b2174` | **INT_AND** | `(unique, 0x10000078, 4)` | `(unique, 0x17200, 4), (const, 0x10c, 4)` | Bitwise AND |
| 34 | `0x14b2174` | **INT_EQUAL** | `(unique, 0x10000080, 1)` | `(unique, 0x10000078, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x14b2178` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 36 | `0x14b2178` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x10000143, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x14b217b` | **CBRANCH** | `` | `(ram, 0x14b219f, 1), (unique, 0x10000080, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x14b217d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000143, 4), (unique, 0x100000e4, 4)` | Integer inequality comparison (!=) |
| 39 | `0x14b217d` | **PTRSUB** | `(unique, 0x10000147, 4)` | `(const, 0x0, 4), (const, 0x41bd48, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x14b217d` | **CAST** | `(unique, 0x100000e4, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x14b2183` | **CBRANCH** | `` | `(ram, 0x14b218d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x14b2185` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000143, 4), (unique, 0x100000e8, 4)` | Integer inequality comparison (!=) |
| 43 | `0x14b2185` | **PTRSUB** | `(unique, 0x1000014b, 4)` | `(const, 0x0, 4), (const, 0x41bd68, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x14b2185` | **CAST** | `(unique, 0x100000e8, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x14b218b` | **CBRANCH** | `` | `(ram, 0x14b2198, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x14b218e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b4320, 8), (unique, 0x17200, 4)` | Direct function call |
| 47 | `0x14b218e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14b218e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x14b2193` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x14b2196` | **CBRANCH** | `` | `(ram, 0x14b219f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x14b2198` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x14b2198` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x14b2199` | **CALL** | `` | `(ram, 0x14b4d1a, 8), (unique, 0x10000143, 4)` | Direct function call |
| 54 | `0x14b2199` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x14b2199` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x14b219f` | **LOAD** | `(unique, 0x1000013f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x14b219f` | **INT_AND** | `(unique, 0xadc00, 2)` | `(unique, 0x1000013f, 4), (const, 0x108, 4)` | Bitwise AND |
| 58 | `0x14b219f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xadc00, 2), (const, 0x0, 4)` | Integer equality comparison (==) |
| 59 | `0x14b219f` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x14b219f` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x14b219f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x10000143, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x14b21a6` | **CBRANCH** | `` | `(ram, 0x14b2209, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x14b21a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x14b21a8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x10000143, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x14b21ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000011c, 4)` | Load value from memory address |
| 66 | `0x14b21ab` | **PTRSUB** | `(unique, 0x1000011c, 4)` | `(unique, 0x10000143, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x14b21ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x14b21b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000120, 4), (unique, 0x66...` | Store value to memory address |
| 69 | `0x14b21b0` | **PTRSUB** | `(unique, 0x10000120, 4)` | `(unique, 0x10000143, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 70 | `0x14b21b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x14b21b2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x10000143, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x14b21b5` | **PTRADD** | `(unique, 0x10000157, 4)` | `(unique, 0x17200, 4), (unique, 0x100000a0, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 73 | `0x14b21b5` | **INT_2COMP** | `(unique, 0x100000a0, 4)` | `(unique, 0x10000153, 4)` | Two's complement negation (unary minus) |
| 74 | `0x14b21b5` | **CAST** | `(unique, 0x10000153, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 75 | `0x14b21b5` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x14b21b7` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 77 | `0x14b21ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 78 | `0x14b21ba` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x10000143, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x14b21bd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000015b, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 80 | `0x14b21bd` | **CBRANCH** | `` | `(ram, 0x14b21cc, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 81 | `0x14b21bd` | **CAST** | `(unique, 0x1000015b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x14b21c2` | **CALL** | `(unique, 0x1000016f, 4)` | `(ram, 0x14b4b2a, 8), (unique, 0x17200, 4), (unique, 0x172...` | Direct function call |
| 83 | `0x14b21c2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x14b21c2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x14b21c2` | **CAST** | `(unique, 0x1000016b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 86 | `0x14b21c2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x14b21ca` | **BRANCH** | `` | `(ram, 0x14b21fc, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x14b21cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x14b21cf` | **CBRANCH** | `` | `(ram, 0x14b21e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x14b21d3` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000015f, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| 91 | `0x14b21d3` | **CAST** | `(unique, 0x1000015f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x14b21d6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 93 | `0x14b21d6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ec, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 94 | `0x14b21d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000163, 4)` | Load value from memory address |
| 95 | `0x14b21d6` | **PTRSUB** | `(unique, 0x100000ec, 4)` | `(const, 0x0, 4), (const, 0x41caa0, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x14b21d6` | **CAST** | `(unique, 0x10000163, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x14b21df` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 98 | `0x14b21e2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 99 | `0x14b21e2` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 100 | `0x14b21e5` | **BRANCH** | `` | `(ram, 0x14b21ec, 1)` | Unconditional jump to target address |
| | | | | | |
| 101 | `0x14b21e7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x41c0d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x14b21ec` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 103 | `0x14b21ec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x14b21ec` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 105 | `0x14b21ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 106 | `0x14b21ec` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x14b21ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x14b21f0` | **CBRANCH** | `` | `(ram, 0x14b21ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x14b21f7` | **CALL** | `` | `(ram, 0x14b4a9e, 8), (unique, 0x17200, 4), (const, 0x0, 4...` | Direct function call |
| 110 | `0x14b21f7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x14b21f7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x14b21ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x14b21ff` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x14b21ff` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x0, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x14b21ff` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x10000143, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 116 | `0x14b2202` | **SUBPIECE** | `(stack, 0x4, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 117 | `0x14b2205` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (stack, 0x4, 1)` | Store value to memory address |
| | | | | | |
| 118 | `0x14b2207` | **BRANCH** | `` | `(ram, 0x14b221d, 1)` | Unconditional jump to target address |
| | | | | | |
| 119 | `0x14b220b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x14b220d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 121 | `0x14b2212` | **CALL** | `(unique, 0x1000014f, 4)` | `(ram, 0x14b4b2a, 8), (unique, 0x17200, 4), (unique, 0x660...` | Direct function call |
| 122 | `0x14b2212` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x14b2212` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x14b2212` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x14b221d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 126 | `0x14b221d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x14b221d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x14b221d` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x14b2221` | **CBRANCH** | `` | `(ram, 0x14b2229, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x14b2223` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x14b2223` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x20, 4)` | Bitwise OR |
| 132 | `0x14b2223` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 133 | `0x14b2223` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x10000143, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 134 | `0x14b2227` | **BRANCH** | `` | `(ram, 0x14b2239, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x14b222c` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 136 | `0x14b2233` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 137 | `0x14b2236` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 138 | `0x14b2236` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 139 | `0x14b223c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 140 | `0x14b223c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x14b223f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 142 | `0x14b223f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INT_OR** | Bitwise OR |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |