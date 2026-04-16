# P-code Listing: `FUN_00450328`

> **Function:** `FUN_00450328` | **Entry:** `0x450328` | **Total ops:** 171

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
| `?` | `(const, 0x66, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| float | float | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| ushort * | ushort | — |
| int | int | — |
| uint | uint | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x450328` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 1 | `0x450328` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2 | `0x450328` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 3 | `0x450328` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 4 | `0x450328` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x45032f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x450335` | **CBRANCH** | `` | `(ram, 0x450343, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x450337` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 8 | `0x450340` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 9 | `0x450348` | **INT_RIGHT** | `(register, 0x18, 4)` | `(stack, 0x2c, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 10 | `0x45034b` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x45034e` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 12 | `0x450350` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 13 | `0x450350` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x450350` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x450350` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x450353` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000f7, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x450353` | **INT_AND** | `(unique, 0x100000f7, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 18 | `0x450355` | **CBRANCH** | `` | `(ram, 0x450364, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x450357` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 20 | `0x450361` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 21 | `0x450365` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 22 | `0x450369` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 23 | `0x45036c` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x450370` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| 25 | `0x450370` | **CBRANCH** | `` | `(ram, 0x4503d3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x450372` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 27 | `0x450372` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x450372` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 29 | `0x450372` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x450376` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xda4, 4)` | Integer addition |
| 31 | `0x450376` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 32 | `0x450376` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 33 | `0x450376` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 34 | `0x450376` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x45037e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 36 | `0x45037e` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 37 | `0x45037e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x450381` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 39 | `0x450381` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 40 | `0x450381` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x450381` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6c00, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x450386` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000021, 2)` | Zero-extend integer to a larger bit-width |
| 43 | `0x450386` | **INT_RIGHT** | `(unique, 0x10000021, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 44 | `0x450389` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 45 | `0x450389` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 46 | `0x450389` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 47 | `0x450389` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 48 | `0x450389` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 49 | `0x450389` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x450391` | **CBRANCH** | `` | `(ram, 0x4503c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x450393` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x924, 4)` | Integer addition |
| 52 | `0x450393` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 53 | `0x450393` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 54 | `0x450393` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 55 | `0x450393` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x45039a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 57 | `0x45039f` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 58 | `0x4503a2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 59 | `0x4503a4` | **SUBPIECE** | `(stack, 0x2c, 2)` | `(stack, 0x2c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 60 | `0x4503a9` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 61 | `0x4503a9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x4503a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (stack, 0x2c, 2)` | Integer equality comparison (==) |
| 63 | `0x4503a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x4503ad` | **CBRANCH** | `` | `(ram, 0x4503c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x4503af` | **SUBPIECE** | `(stack, 0x2e, 2)` | `(stack, 0x2c, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 66 | `0x4503b4` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer addition |
| 67 | `0x4503b4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x4503b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (stack, 0x2e, 2)` | Integer equality comparison (==) |
| 69 | `0x4503b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x4503b8` | **CBRANCH** | `` | `(ram, 0x4503c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x4503ba` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Integer addition |
| 72 | `0x4503ba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x4503ba` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x38, 1)` | Bitwise AND |
| 74 | `0x4503ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 75 | `0x4503ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x4503be` | **BRANCH** | `` | `(ram, 0x4503c4, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x4503c0` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Integer addition |
| 78 | `0x4503c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x4503c0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| 80 | `0x4503c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x4503c4` | **CBRANCH** | `` | `(ram, 0x4503ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 82 | `0x4503c4` | **MULTIEQUAL** | `(unique, 0xada00, 1)` | `(unique, 0xada00, 1), (unique, 0xada00, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x4503c6` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 84 | `0x4503c7` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x4503cc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| 86 | `0x4503cc` | **CBRANCH** | `` | `(ram, 0x450381, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x4503d3` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 88 | `0x4503d3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x4503d3` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 90 | `0x4503d3` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x4503d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x4503d7` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xa44, 4)` | Integer addition |
| 93 | `0x4503d7` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 94 | `0x4503d7` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 95 | `0x4503d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 96 | `0x4503d7` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x4503de` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 98 | `0x4503e0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 99 | `0x4503e0` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 100 | `0x4503e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 101 | `0x4503e0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x4503e7` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 103 | `0x4503ea` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 104 | `0x4503ea` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 105 | `0x4503ea` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 106 | `0x4503ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 107 | `0x4503ea` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x4503f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x4503f5` | **CBRANCH** | `` | `(ram, 0x450357, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x4503ff` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(register, 0x18, 4), (const, 0xa, 4)` | Integer addition |
| 111 | `0x4503ff` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x4503ff` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 113 | `0x4503ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x450403` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 115 | `0x450406` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 116 | `0x450409` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 117 | `0x45040b` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 118 | `0x45040b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x45040b` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 120 | `0x45040b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x450413` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 122 | `0x450413` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x450413` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 124 | `0x450413` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x450417` | **INT2FLOAT** | `(unique, 0x10000087, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 126 | `0x45041f` | **FLOAT_MULT** | `(unique, 0x10000043, 4)` | `(unique, 0x10000087, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 127 | `0x450425` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 128 | `0x450425` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x450425` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 130 | `0x450425` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x450429` | **INT2FLOAT** | `(unique, 0x100000bf, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 132 | `0x450431` | **FLOAT_MULT** | `(unique, 0x1000008f, 4)` | `(unique, 0x100000bf, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 133 | `0x450437` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 134 | `0x450437` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x450437` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 136 | `0x450437` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x45043b` | **INT2FLOAT** | `(unique, 0x100000cb, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 138 | `0x450443` | **FLOAT_MULT** | `(unique, 0x100000c7, 4)` | `(unique, 0x100000cb, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 139 | `0x45044d` | **INT2FLOAT** | `(unique, 0x10000083, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 140 | `0x450455` | **FLOAT_MULT** | `(unique, 0x1000007b, 4)` | `(unique, 0x10000083, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x45045b` | **INT2FLOAT** | `(unique, 0x100000d7, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 142 | `0x45045f` | **FLOAT_MULT** | `(unique, 0x100000d3, 4)` | `(unique, 0x100000d7, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 143 | `0x450469` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 144 | `0x450469` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x450469` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 146 | `0x450469` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x450471` | **INT2FLOAT** | `(unique, 0x100000e3, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 148 | `0x450475` | **FLOAT_MULT** | `(unique, 0x100000df, 4)` | `(unique, 0x100000e3, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 149 | `0x45047f` | **FLOAT_SUB** | `(unique, 0x10000067, 4)` | `(unique, 0x1000007b, 4), (unique, 0x10000043, 4)` | Floating-point subtraction |
| | | | | | |
| 150 | `0x450491` | **FLOAT_SUB** | `(unique, 0x100000b7, 4)` | `(unique, 0x100000d3, 4), (unique, 0x1000008f, 4)` | Floating-point subtraction |
| | | | | | |
| 151 | `0x4504ab` | **FLOAT_SUB** | `(unique, 0x100000eb, 4)` | `(unique, 0x100000df, 4), (unique, 0x100000c7, 4)` | Floating-point subtraction |
| | | | | | |
| 152 | `0x4504bb` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x4504c3` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 154 | `0x4504c3` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x10000067, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4504c3` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x100000b7, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4504c3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4504c3` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x10000100, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4504c3` | **INDIRECT** | `(stack, 0x14, 4)` | `(unique, 0x10000104, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4504c3` | **INDIRECT** | `(stack, 0x18, 4)` | `(unique, 0x100000eb, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4504c3` | **INDIRECT** | `(stack, 0x24, 4)` | `(unique, 0x100000c7, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4504c3` | **COPY** | `(unique, 0x10000100, 4)` | `(unique, 0x10000067, 4)` | Direct copy/assignment of a value |
| 162 | `0x4504c3` | **COPY** | `(unique, 0x10000104, 4)` | `(unique, 0x100000b7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x4504c8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 164 | `0x4504cc` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 165 | `0x4504cf` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 166 | `0x4504d3` | **CALLOTHER** | `(unique, 0x1000015c, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 167 | `0x4504d3` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x1000015c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x4504d5` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42652ee0, 4)` | P-code operation |
| 169 | `0x4504d5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 170 | `0x4504de` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |