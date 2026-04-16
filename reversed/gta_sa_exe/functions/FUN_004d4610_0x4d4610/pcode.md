# P-code Listing: `FUN_004d4610`

> **Function:** `FUN_004d4610` | **Entry:** `0x4d4610` | **Total ops:** 182

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ce090` | `0x4ce090` | — | [method.md](../FUN_004ce090_0x4ce090/method.md) | No |
| `FUN_004d3b30` | `0x4d3b30` | — | [method.md](../FUN_004d3b30_0x4d3b30/method.md) | No |
| `FUN_004ceb70` | `0x4ceb70` | — | [method.md](../FUN_004ceb70_0x4ceb70/method.md) | No |
| `FUN_004d41c0` | `0x4d41c0` | — | [method.md](../FUN_004d41c0_0x4d41c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| float | float | — |
| byte | byte | — |
| bool | bool | — |
| short | short | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d462a` | **COPY** | `(unique, 0x10000103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4d462e` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4d4632` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x4d463c` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(ram, 0xb5f878, 4), (stack, 0x4, 4)` | Integer addition |
| 4 | `0x4d463c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 5 | `0x4d463c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4d4649` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4ce090, 8), (stack, 0xc, 4)` | Direct function call |
| 7 | `0x4d4649` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x4d464e` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 9 | `0x4d464e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x4d464e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4d4651` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 12 | `0x4d4654` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 13 | `0x4d4663` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4ce090, 8), (stack, 0xc, 4)` | Direct function call |
| 14 | `0x4d4663` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x4d4668` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 16 | `0x4d4668` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x4d4668` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4d4671` | **INT_RIGHT** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 19 | `0x4d4677` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 20 | `0x4d467a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4ce090, 8), (stack, 0xc, 4)` | Direct function call |
| 21 | `0x4d467a` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x4d467f` | **LOAD** | `(unique, 0x10000176, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 23 | `0x4d467f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4d4683` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 25 | `0x4d4683` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x4d4683` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4d468d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x4d468f` | **CBRANCH** | `` | `(ram, 0x4d4764, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4d4695` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x4d4695` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x4d4695` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x4d4695` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x4d4695` | **MULTIEQUAL** | `(unique, 0x10000102, 1)` | `(unique, 0x10000103, 1), (unique, 0x10000100, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x4d4699` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x4d469b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x4d469e` | **CBRANCH** | `` | `(ram, 0x4d46ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4d469e` | **COPY** | `(unique, 0x1000015e, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x4d46a0` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(unique, 0x1000017e, 4), (const, 0x2a, 4)` | Integer addition |
| 39 | `0x4d46a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x4d46a0` | **CAST** | `(unique, 0x1000017e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 41 | `0x4d46a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4d46a3` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 43 | `0x4d46a6` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| 44 | `0x4d46a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x4d46a8` | **CBRANCH** | `` | `(ram, 0x4d46ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4d46a8` | **COPY** | `(unique, 0x10000162, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x4d46aa` | **COPY** | `(unique, 0x10000166, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x4d46ae` | **LOAD** | `(unique, 0x10000142, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x4d46ae` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 50 | `0x4d46ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000015e, 4), (unique, 0x10000162, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x4d46ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4d46ae` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000142, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 53 | `0x4d46b2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x4d46b4` | **CBRANCH** | `` | `(ram, 0x4d46c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x4d46b6` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(unique, 0x10000186, 4), (const, 0xa, 4)` | Integer addition |
| 56 | `0x4d46b6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x4d46b6` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 58 | `0x4d46b6` | **CAST** | `(unique, 0x10000186, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 59 | `0x4d46b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x4d46ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x4d46be` | **CBRANCH** | `` | `(ram, 0x4d46c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4d46be` | **COPY** | `(unique, 0x10000156, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x4d46cb` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(unique, 0x1000018e, 4), (const, 0x2a, 4)` | Integer addition |
| 64 | `0x4d46cb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x4d46cb` | **CAST** | `(unique, 0x1000018e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 66 | `0x4d46cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x4d46d3` | **INT_RIGHT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 68 | `0x4d46d3` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 69 | `0x4d46d6` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 70 | `0x4d46d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (register, 0xc, 1)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x4d46da` | **CBRANCH** | `` | `(ram, 0x4d4752, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 72 | `0x4d46da` | **COPY** | `(unique, 0x10000146, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x4d46e3` | **INT_SLESS** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 74 | `0x4d46e5` | **CBRANCH** | `` | `(ram, 0x4d46ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x4d46e7` | **INT_SLESS** | `(register, 0x206, 1)` | `(unique, 0x10000198, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 76 | `0x4d46e7` | **CAST** | `(unique, 0x10000198, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x4d46e9` | **CBRANCH** | `` | `(ram, 0x4d46f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x4d46ed` | **INT_SLESS** | `(register, 0x206, 1)` | `(const, 0xffff, 2), (unique, 0x10000196, 2)` | Signed integer less-than (<) |
| 79 | `0x4d46ed` | **CAST** | `(unique, 0x10000196, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x4d46ef` | **CBRANCH** | `` | `(ram, 0x4d4752, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x4d46f1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x4d46f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x4d46fc` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000019a, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 84 | `0x4d46fc` | **CAST** | `(unique, 0x1000019a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x4d46ff` | **CBRANCH** | `` | `(ram, 0x4d4734, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x4d4705` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x4d4705` | **FLOAT_MULT** | `(unique, 0x1000006b, 4)` | `(stack, 0x10, 4), (unique, 0x1000019e, 4)` | Floating-point multiplication |
| 88 | `0x4d4705` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x4d4705` | **CAST** | `(unique, 0x1000019e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x4d4708` | **FLOAT_NEG** | `(unique, 0x1000006f, 4)` | `(unique, 0x1000006b, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 91 | `0x4d470a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x4d470a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000006f, 4), (unique, 0x100001a2, 4)` | Floating-point less-than |
| 93 | `0x4d470a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 94 | `0x4d470a` | **CAST** | `(unique, 0x100001a2, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x4d4712` | **CBRANCH** | `` | `(ram, 0x4d4718, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x4d4714` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x4d4716` | **CBRANCH** | `` | `(ram, 0x4d473d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x4d471e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0xbd4ccccd, 4), (unique, 0x1000006f, 4)` | Floating-point less-than |
| | | | | | |
| 99 | `0x4d4725` | **CBRANCH** | `` | `(ram, 0x4d472f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x4d4729` | **COPY** | `(unique, 0x1000007f, 4)` | `(const, 0xbd4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x4d472f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 102 | `0x4d472f` | **MULTIEQUAL** | `(unique, 0x1000007b, 4)` | `(unique, 0x1000006f, 4), (unique, 0x1000007f, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x4d472f` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4d472f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x4d472f` | **CAST** | `(unique, 0x100001a6, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x4d4732` | **BRANCH** | `` | `(ram, 0x4d473f, 1)` | Unconditional jump to target address |
| | | | | | |
| 107 | `0x4d4734` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xbf80000...` | Store value to memory address |
| 108 | `0x4d4734` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4d4734` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x4d473b` | **BRANCH** | `` | `(ram, 0x4d473f, 1)` | Unconditional jump to target address |
| | | | | | |
| 111 | `0x4d473f` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x4d4743` | **INT_OR** | `(register, 0x18, 2)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Bitwise OR |
| | | | | | |
| 113 | `0x4d4746` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(unique, 0x100001aa, 4), (const, 0x2a, 4)` | Integer addition |
| 114 | `0x4d4746` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 2)` | Store value to memory address |
| 115 | `0x4d4746` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4d4746` | **CAST** | `(unique, 0x100001aa, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 117 | `0x4d4746` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x4d474a` | **COPY** | `(unique, 0x10000101, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x4d4752` | **LOAD** | `(unique, 0x100001b2, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 120 | `0x4d4752` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4), (ram, 0xb5f878, 4...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x4d4752` | **MULTIEQUAL** | `(unique, 0x1000015a, 4)` | `(unique, 0x10000146, 4), (unique, 0x10000146, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x4d4752` | **MULTIEQUAL** | `(unique, 0x10000100, 1)` | `(unique, 0x10000102, 1), (unique, 0x10000101, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x4d4752` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000015a, 4)` | Direct copy/assignment of a value |
| 124 | `0x4d4752` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x4d4754` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x4d4756` | **CBRANCH** | `` | `(ram, 0x4d4695, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x4d4760` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 128 | `0x4d4762` | **CBRANCH** | `` | `(ram, 0x4d47af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x4d4764` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x4d4764` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x4d4764` | **MULTIEQUAL** | `(unique, 0x100000fe, 1)` | `(unique, 0x10000103, 1), (unique, 0x10000100, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x4d4774` | **CALL** | `(unique, 0x100001c6, 4)` | `(ram, 0x4d3b30, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 133 | `0x4d4774` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4d4774` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x4d4780` | **BOOL_NEGATE** | `(unique, 0x100000ff, 1)` | `(unique, 0x100000fe, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 136 | `0x4d4786` | **CBRANCH** | `` | `(ram, 0x4d479b, 1), (unique, 0x100000ff, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x4d4788` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x4d478a` | **CBRANCH** | `` | `(ram, 0x4d479b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x4d478f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 140 | `0x4d478f` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4d478f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x4d479a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 143 | `0x4d479a` | **COPY** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x4d47a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 145 | `0x4d47a3` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4d47a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x4d47aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 148 | `0x4d47aa` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4d47aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 150 | `0x4d47aa` | **CAST** | `(unique, 0x100001ca, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x4d47ad` | **BRANCH** | `` | `(ram, 0x4d47da, 1)` | Unconditional jump to target address |
| | | | | | |
| 152 | `0x4d47af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x4d47af` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x4d47b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x4d47b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x4d47b5` | **FLOAT_SUB** | `(unique, 0x100000ab, 4)` | `(const, 0x3f800000, 4), (unique, 0x100001b6, 4)` | Floating-point subtraction |
| 157 | `0x4d47b5` | **CAST** | `(unique, 0x100001b6, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x4d47bb` | **FLOAT_MULT** | `(unique, 0x100000af, 4)` | `(unique, 0x100000ab, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 159 | `0x4d47bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 160 | `0x4d47bf` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4d47bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 162 | `0x4d47bf` | **CAST** | `(unique, 0x100001ba, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x4d47c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x4d47c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x4d47c5` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 166 | `0x4d47c5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x4d47c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x4d47c8` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0x100001c2, 4)` | Floating-point equality comparison |
| 169 | `0x4d47c8` | **CAST** | `(unique, 0x100001c2, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x4d47cf` | **CBRANCH** | `` | `(ram, 0x4d47da, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x4d47d5` | **CALL** | `` | `(ram, 0x4ceb70, 8), (const, 0x0, 4)` | Direct function call |
| 172 | `0x4d47d5` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x4d47da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x4d47da` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x4d47da` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x4d47da` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x4d47de` | **CALL** | `` | `(ram, 0x4d41c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 178 | `0x4d47de` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 179 | `0x4d47e7` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x4d47ef` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 181 | `0x4d47ef` | **COPY** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_EQUAL** | Floating-point equality comparison |