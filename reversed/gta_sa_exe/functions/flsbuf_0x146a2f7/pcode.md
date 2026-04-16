# P-code Listing: `__flsbuf`

> **Function:** `__flsbuf` | **Entry:** `0x146a2f7` | **Total ops:** 137

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__isatty` | `0x146e574` | — | [method.md](../isatty_0x146e574/method.md) | No |
| `__getbuf` | `0x146e530` | — | [method.md](../getbuf_0x146e530/method.md) | No |
| `__write` | `0x146b8fc` | — | [method.md](../write_0x146b8fc/method.md) | No |
| `__lseek` | `0x146b740` | — | [method.md](../lseek_0x146b740/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| FILE * | FILE | — |
| int | int | — |
| char * | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146a2f7` | **COPY** | `(unique, 0x1000013f, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x146a2ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x146a2ff` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x146a302` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000064, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x146a302` | **INT_AND** | `(unique, 0x10000064, 4)` | `(unique, 0x17200, 4), (const, 0x82, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x146a304` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x146a304` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x146a307` | **CBRANCH** | `` | `(ram, 0x146a400, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x146a30d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000068, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x146a30d` | **INT_AND** | `(unique, 0x10000068, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x146a30f` | **CBRANCH** | `` | `(ram, 0x146a400, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x146a315` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000006c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x146a315` | **INT_AND** | `(unique, 0x1000006c, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x146a317` | **CBRANCH** | `` | `(ram, 0x146a330, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x146a319` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x146a319` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x146a31d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000070, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x146a31d` | **INT_AND** | `(unique, 0x10000070, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 18 | `0x146a31f` | **CBRANCH** | `` | `(ram, 0x146a400, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x146a325` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x146a325` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x146a328` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 22 | `0x146a32b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f8, 4), (unique, 0x17...` | Store value to memory address |
| 23 | `0x146a32b` | **PTRSUB** | `(unique, 0x100000f8, 4)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x146a32d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 25 | `0x146a32d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x146a330` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x146a330` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x146a333` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x146a333` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x146a337` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x146a33b` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| | | | | | |
| 32 | `0x146a33e` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 33 | `0x146a341` | **INT_AND** | `(unique, 0x10000078, 4)` | `(unique, 0x17200, 4), (const, 0x10c, 4)` | Bitwise AND |
| 34 | `0x146a341` | **INT_EQUAL** | `(unique, 0x10000080, 1)` | `(unique, 0x10000078, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x146a345` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 36 | `0x146a345` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x1000013f, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x146a348` | **CBRANCH** | `` | `(ram, 0x146a36c, 1), (unique, 0x10000080, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x146a34a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000013f, 4), (const, 0x4254d8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x146a350` | **CBRANCH** | `` | `(ram, 0x146a35a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x146a352` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000013f, 4), (const, 0x4254f8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x146a358` | **CBRANCH** | `` | `(ram, 0x146a365, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x146a35b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146e574, 8), (unique, 0x17200, 4)` | Direct function call |
| 43 | `0x146a35b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x146a35b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x146a360` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x146a363` | **CBRANCH** | `` | `(ram, 0x146a36c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x146a365` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x146a365` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x146a366` | **CALL** | `` | `(ram, 0x146e530, 8), (unique, 0x1000013f, 4)` | Direct function call |
| 50 | `0x146a366` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x146a366` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x146a36c` | **LOAD** | `(unique, 0x1000013b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x146a36c` | **INT_AND** | `(unique, 0xadc00, 2)` | `(unique, 0x1000013b, 4), (const, 0x108, 4)` | Bitwise AND |
| 54 | `0x146a36c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xadc00, 2), (const, 0x0, 4)` | Integer equality comparison (==) |
| 55 | `0x146a36c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x146a36c` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x146a36c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x1000013f, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x146a373` | **CBRANCH** | `` | `(ram, 0x146a3d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x146a375` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x146a375` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x1000013f, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x146a378` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000114, 4)` | Load value from memory address |
| 62 | `0x146a378` | **PTRSUB** | `(unique, 0x10000114, 4)` | `(unique, 0x1000013f, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x146a37a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x146a37d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000118, 4), (unique, 0x66...` | Store value to memory address |
| 65 | `0x146a37d` | **PTRSUB** | `(unique, 0x10000118, 4)` | `(unique, 0x1000013f, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x146a37f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x146a37f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x1000013f, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x146a382` | **PTRADD** | `(unique, 0x1000014b, 4)` | `(unique, 0x17200, 4), (unique, 0x100000a0, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 69 | `0x146a382` | **INT_2COMP** | `(unique, 0x100000a0, 4)` | `(unique, 0x10000147, 4)` | Two's complement negation (unary minus) |
| 70 | `0x146a382` | **CAST** | `(unique, 0x10000147, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 71 | `0x146a382` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x146a384` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 73 | `0x146a387` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 74 | `0x146a387` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x1000013f, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x146a38a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000014f, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 76 | `0x146a38a` | **CBRANCH** | `` | `(ram, 0x146a399, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 77 | `0x146a38a` | **CAST** | `(unique, 0x1000014f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x146a38f` | **CALL** | `(unique, 0x1000015f, 4)` | `(ram, 0x146b8fc, 8), (unique, 0x17200, 4), (unique, 0x172...` | Direct function call |
| 79 | `0x146a38f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x146a38f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x146a38f` | **CAST** | `(unique, 0x1000015b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 82 | `0x146a38f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x146a397` | **BRANCH** | `` | `(ram, 0x146a3c9, 1)` | Unconditional jump to target address |
| | | | | | |
| 84 | `0x146a399` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x146a39c` | **CBRANCH** | `` | `(ram, 0x146a3b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x146a3a0` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000153, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| 87 | `0x146a3a0` | **CAST** | `(unique, 0x10000153, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x146a3a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 89 | `0x146a3a3` | **PTRSUB** | `(unique, 0x100000e4, 4)` | `(const, 0x0, 4), (const, 0x427c60, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x146a3a3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e4, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x146a3ac` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 92 | `0x146a3af` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 93 | `0x146a3af` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 94 | `0x146a3b2` | **BRANCH** | `` | `(ram, 0x146a3b9, 1)` | Unconditional jump to target address |
| | | | | | |
| 95 | `0x146a3b4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x425768, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x146a3b9` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 97 | `0x146a3b9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x146a3b9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 99 | `0x146a3b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 100 | `0x146a3b9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x146a3b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x146a3bd` | **CBRANCH** | `` | `(ram, 0x146a3cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x146a3c4` | **CALL** | `` | `(ram, 0x146b740, 8), (unique, 0x17200, 4), (const, 0x0, 4...` | Direct function call |
| 104 | `0x146a3c4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x146a3c4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x146a3cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x146a3cc` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x146a3cc` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x0, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x146a3cc` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x1000013f, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 110 | `0x146a3cf` | **SUBPIECE** | `(stack, 0x4, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 111 | `0x146a3d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (stack, 0x4, 1)` | Store value to memory address |
| | | | | | |
| 112 | `0x146a3d4` | **BRANCH** | `` | `(ram, 0x146a3ea, 1)` | Unconditional jump to target address |
| | | | | | |
| 113 | `0x146a3d8` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x146a3da` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 115 | `0x146a3df` | **CALL** | `(unique, 0x10000143, 4)` | `(ram, 0x146b8fc, 8), (unique, 0x17200, 4), (unique, 0x660...` | Direct function call |
| 116 | `0x146a3df` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x146a3df` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x146a3df` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x146a3ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 120 | `0x146a3ea` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x146a3ea` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x146a3ea` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x146a3ee` | **CBRANCH** | `` | `(ram, 0x146a3f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x146a3f0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x146a3f0` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x20, 4)` | Bitwise OR |
| 126 | `0x146a3f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 127 | `0x146a3f0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x1000013f, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 128 | `0x146a3f4` | **BRANCH** | `` | `(ram, 0x146a406, 1)` | Unconditional jump to target address |
| | | | | | |
| 129 | `0x146a3f9` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 130 | `0x146a400` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 131 | `0x146a403` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 132 | `0x146a403` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 133 | `0x146a409` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 134 | `0x146a409` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x146a40c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 136 | `0x146a40c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |