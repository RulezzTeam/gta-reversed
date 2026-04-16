_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004fbb10`

> **Function:** `FUN_004fbb10` | **Entry:** `0x4fbb10` | **Total ops:** 2987

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_004f5080` | `0x4f5080` | — | [method.md](../FUN_004f5080_0x4f5080/method.md) | No |
| `FUN_004f55c0` | `0x4f55c0` | — | [method.md](../FUN_004f55c0_0x4f55c0/method.md) | No |
| `FUN_004f6420` | `0x4f6420` | — | [method.md](../FUN_004f6420_0x4f6420/method.md) | No |
| `FUN_004ef2b0` | `0x4ef2b0` | — | [method.md](../FUN_004ef2b0_0x4ef2b0/method.md) | No |
| `FUN_004ef1c0` | `0x4ef1c0` | — | [method.md](../FUN_004ef1c0_0x4ef1c0/method.md) | No |
| `FUN_004f5d00` | `0x4f5d00` | — | [method.md](../FUN_004f5d00_0x4f5d00/method.md) | No |
| `FUN_004f8070` | `0x4f8070` | — | [method.md](../FUN_004f8070_0x4f8070/method.md) | No |
| `FUN_004f7a50` | `0x4f7a50` | — | [method.md](../FUN_004f7a50_0x4f7a50/method.md) | No |
| `FUN_004f4f70` | `0x4f4f70` | — | [method.md](../FUN_004f4f70_0x4f4f70/method.md) | No |
| `FUN_004f4ff0` | `0x4f4ff0` | — | [method.md](../FUN_004f4ff0_0x4f4ff0/method.md) | No |
| `FUN_004fc8fe` | `0x4fc8fe` | — | [method.md](../FUN_004fc8fe_0x4fc8fe/method.md) | No |
| `FUN_0072ddd0` | `0x72ddd0` | — | [method.md](../FUN_0072ddd0_0x72ddd0/method.md) | No |
| `FUN_004f56d0` | `0x4f56d0` | — | [method.md](../FUN_004f56d0_0x4f56d0/method.md) | No |
| `FUN_004f5e50` | `0x4f5e50` | — | [method.md](../FUN_004f5e50_0x4f5e50/method.md) | No |
| `FUN_00401a6e` | `0x401a6e` | — | [method.md](../FUN_00401a6e_0x401a6e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float10 | float10 | — |
| int | int | — |
| byte * | byte | — |
| char | char | — |
| undefined4 | undefined4 | — |
| short | short | — |
| bool | bool | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4fbb16` | **INT_ADD** | `(unique, 0x10000aeb, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 1 | `0x4fbb16` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4fbb16` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aeb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4fbb1f` | **INT_ADD** | `(unique, 0x10000aef, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 4 | `0x4fbb1f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x4fbb1f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4fbb39` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (unique, 0x17100, 2), (unique, 0x1710...` | Direct function call |
| 7 | `0x4fbb39` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4fbb39` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4fbb39` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4fbb39` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4fbb39` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4fbb39` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4fbb39` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x4fbb3e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x4fbb40` | **CBRANCH** | `` | `(ram, 0x4fc9e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4fbb49` | **CALL** | `` | `(ram, 0x4f5080, 8), (stack, 0x4, 4)` | Direct function call |
| 17 | `0x4fbb49` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4fbb49` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4fbb49` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4fbb49` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4fbb49` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4fbb49` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4fbb49` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x4fbb4e` | **INT_ADD** | `(unique, 0x10000af3, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 25 | `0x4fbb4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x4fbb4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000af3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4fbb51` | **INT_ADD** | `(unique, 0x10000af7, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 28 | `0x4fbb51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x4fbb51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000af7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4fbb54` | **FLOAT_ABS** | `(unique, 0x10000259, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 31 | `0x4fbb56` | **INT_ADD** | `(unique, 0x10000afb, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 32 | `0x4fbb56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 33 | `0x4fbb56` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4fbb56` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4fbb56` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4fbb56` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4fbb56` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4fbb56` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4fbb56` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4fbb56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000afb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4fbb5b` | **INT_ADD** | `(unique, 0x10000aff, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 42 | `0x4fbb5b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x4fbb5b` | **FLOAT_DIV** | `(unique, 0x1000031d, 4)` | `(unique, 0x10000259, 4), (unique, 0xa900, 4)` | Floating-point division |
| 44 | `0x4fbb5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x4fbb64` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x1000031d, 4)` | Floating-point less-than |
| | | | | | |
| 46 | `0x4fbb6b` | **CBRANCH** | `` | `(ram, 0x4fbb8a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x4fbb7b` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x1000031d, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 48 | `0x4fbb7e` | **CBRANCH** | `` | `(ram, 0x4fbb8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x4fbb82` | **COPY** | `(unique, 0x1000035d, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x4fbb88` | **BRANCH** | `` | `(ram, 0x4fbba1, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x4fbb90` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x1000031d, 4)` | Floating-point less-than |
| | | | | | |
| 52 | `0x4fbb97` | **CBRANCH** | `` | `(ram, 0x4fbba1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x4fbb9b` | **COPY** | `(unique, 0x10000359, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x4fbba1` | **INT_ADD** | `(unique, 0x10000b03, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 55 | `0x4fbba1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x4fbba1` | **MULTIEQUAL** | `(unique, 0x10000355, 4)` | `(unique, 0x1000035d, 4), (unique, 0x1000031d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x4fbba1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x4fbba4` | **INT_ADD** | `(unique, 0x10000b07, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 59 | `0x4fbba4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 60 | `0x4fbba4` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4fbba4` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4fbba4` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4fbba4` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4fbba4` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4fbba4` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4fbba4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4fbba4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x4fbba7` | **INT_ADD** | `(unique, 0x10000b0b, 4)` | `(unique, 0x17200, 4), (const, 0x4b4, 4)` | Integer addition |
| 69 | `0x4fbba7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x4fbba7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x4fbbad` | **INT_ADD** | `(unique, 0x10000b0f, 4)` | `(stack, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 72 | `0x4fbbad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 73 | `0x4fbbad` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4fbbad` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4fbbad` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4fbbad` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4fbbad` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4fbbad` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4fbbad` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4fbbad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x4fbbb0` | **INT_ADD** | `(unique, 0x10000b13, 4)` | `(unique, 0x17200, 4), (const, 0x428, 4)` | Integer addition |
| 82 | `0x4fbbb0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 83 | `0x4fbbb0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x4fbbb6` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 85 | `0x4fbbba` | **INT_ADD** | `(unique, 0x10000b17, 4)` | `(stack, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 86 | `0x4fbbba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x4fbbba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b17, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x4fbbbd` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 89 | `0x4fbbbf` | **INT_ADD** | `(unique, 0x10000b1b, 4)` | `(stack, 0x4, 4), (const, 0x39, 4)` | Integer addition |
| 90 | `0x4fbbbf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 91 | `0x4fbbbf` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4fbbbf` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4fbbbf` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4fbbbf` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4fbbbf` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4fbbbf` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4fbbbf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4fbbbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b1b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x4fbbc3` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 100 | `0x4fbbca` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer multiplication |
| 101 | `0x4fbbca` | **INT_ADD** | `(unique, 0x10000b1f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 102 | `0x4fbbca` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b1f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x4fbbcd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x4fbbcd` | **FLOAT_SUB** | `(unique, 0x10000291, 4)` | `(unique, 0x10000259, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 105 | `0x4fbbcd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x4fbbd0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 107 | `0x4fbbd2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x4fbbd2` | **FLOAT_SUB** | `(unique, 0x100002f9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 109 | `0x4fbbd2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x4fbbd5` | **FLOAT_DIV** | `(unique, 0x10000299, 4)` | `(unique, 0x10000291, 4), (unique, 0x100002f9, 4)` | Floating-point division |
| | | | | | |
| 111 | `0x4fbbe1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000299, 4)` | Floating-point less-than |
| | | | | | |
| 112 | `0x4fbbe4` | **CBRANCH** | `` | `(ram, 0x4fbc03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x4fbbf4` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000299, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 114 | `0x4fbbf7` | **CBRANCH** | `` | `(ram, 0x4fbc03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x4fbbfb` | **COPY** | `(unique, 0x100002e5, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x4fbc01` | **BRANCH** | `` | `(ram, 0x4fbc1a, 1)` | Unconditional jump to target address |
| | | | | | |
| 117 | `0x4fbc0d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000299, 4)` | Floating-point less-than |
| | | | | | |
| 118 | `0x4fbc10` | **CBRANCH** | `` | `(ram, 0x4fbc1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x4fbc14` | **COPY** | `(unique, 0x100002e1, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x4fbc1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 121 | `0x4fbc1a` | **MULTIEQUAL** | `(unique, 0x100002dd, 4)` | `(unique, 0x100002e5, 4), (unique, 0x10000299, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 122 | `0x4fbc1c` | **INT_ADD** | `(unique, 0x10000b23, 4)` | `(stack, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 123 | `0x4fbc1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 124 | `0x4fbc1c` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4fbc1c` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4fbc1c` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4fbc1c` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4fbc1c` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4fbc1c` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4fbc1c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4fbc1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b23, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x4fbc1f` | **CBRANCH** | `` | `(ram, 0x4fbc28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x4fbc21` | **INT_ADD** | `(unique, 0x10000b27, 4)` | `(stack, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 134 | `0x4fbc21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 135 | `0x4fbc21` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4fbc21` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4fbc21` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4fbc21` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4fbc21` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4fbc21` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4fbc21` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4fbc21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b27, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x4fbc28` | **INT_ADD** | `(unique, 0x10000b2b, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 144 | `0x4fbc28` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x4fbc28` | **MULTIEQUAL** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x4fbc28` | **MULTIEQUAL** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x4fbc28` | **MULTIEQUAL** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x4fbc28` | **MULTIEQUAL** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x4fbc28` | **MULTIEQUAL** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x4fbc28` | **MULTIEQUAL** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x4fbc28` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x4fbc28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b2b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x4fbc2f` | **INT_ADD** | `(unique, 0x10000b2f, 4)` | `(register, 0x4, 4), (const, 0x4bc, 4)` | Integer addition |
| 154 | `0x4fbc2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 155 | `0x4fbc2f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b2f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x4fbc35` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xba83126f, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 157 | `0x4fbc3b` | **INT_ADD** | `(unique, 0x10000b33, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 158 | `0x4fbc3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 159 | `0x4fbc3b` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4fbc3b` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4fbc3b` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4fbc3b` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4fbc3b` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4fbc3b` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4fbc3b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4fbc3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b33, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x4fbc3e` | **INT_ADD** | `(unique, 0x10000b37, 4)` | `(unique, 0x17200, 4), (const, 0x4a, 4)` | Integer addition |
| 168 | `0x4fbc3e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x4fbc3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b37, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x4fbc43` | **INT_ADD** | `(unique, 0x10000b3b, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 171 | `0x4fbc43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 172 | `0x4fbc43` | **INT_ZEXT** | `(register, 0x8, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 173 | `0x4fbc43` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4fbc43` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4fbc43` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4fbc43` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4fbc43` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4fbc43` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4fbc43` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4fbc43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b3b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x4fbc5f` | **INT_ADD** | `(unique, 0x10000b3f, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 182 | `0x4fbc5f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x4fbc5f` | **BOOL_NEGATE** | `(unique, 0x10000a67, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| 184 | `0x4fbc5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b3f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x4fbc62` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 186 | `0x4fbc6d` | **CBRANCH** | `` | `(ram, 0x4fbc7a, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x4fbc6f` | **INT_ADD** | `(unique, 0x10000b47, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 188 | `0x4fbc6f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x4fbc6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b47, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x4fbc72` | **INT_ADD** | `(unique, 0x10000b4b, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 191 | `0x4fbc72` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x4fbc72` | **FLOAT_DIV** | `(unique, 0x1000039d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point division |
| 193 | `0x4fbc72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b4b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x4fbc75` | **INT_ADD** | `(unique, 0x10000b4f, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 195 | `0x4fbc75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 196 | `0x4fbc75` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4fbc75` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4fbc75` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4fbc75` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4fbc75` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4fbc75` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4fbc75` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4fbc75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b4f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x4fbc78` | **BRANCH** | `` | `(ram, 0x4fbc81, 1)` | Unconditional jump to target address |
| | | | | | |
| 205 | `0x4fbc7a` | **INT_ADD** | `(unique, 0x10000b43, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 206 | `0x4fbc7a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 207 | `0x4fbc7a` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4fbc7a` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4fbc7a` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4fbc7a` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4fbc7a` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4fbc7a` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4fbc7a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4fbc7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b43, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x4fbc81` | **INT_ADD** | `(unique, 0x10000b53, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 216 | `0x4fbc81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x4fbc81` | **MULTIEQUAL** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x4fbc81` | **MULTIEQUAL** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x4fbc81` | **MULTIEQUAL** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x4fbc81` | **MULTIEQUAL** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x4fbc81` | **MULTIEQUAL** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x4fbc81` | **MULTIEQUAL** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x4fbc81` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x4fbc81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b53, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x4fbc84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 226 | `0x4fbc86` | **CBRANCH** | `` | `(ram, 0x4fbcbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x4fbc88` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 228 | `0x4fbc8b` | **CBRANCH** | `` | `(ram, 0x4fc9e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x4fbc91` | **INT_ADD** | `(unique, 0x10000b73, 4)` | `(unique, 0x17200, 4), (const, 0x805, 4)` | Integer addition |
| 230 | `0x4fbc91` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 231 | `0x4fbc91` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b73, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x4fbc97` | **INT_ADD** | `(unique, 0x10000b77, 4)` | `(stack, 0x4, 4), (const, 0x46, 4)` | Integer addition |
| 233 | `0x4fbc97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 234 | `0x4fbc97` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4fbc97` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4fbc97` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4fbc97` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4fbc97` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4fbc97` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4fbc97` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4fbc97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b77, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x4fbc9a` | **INT_ADD** | `(unique, 0x10000b7b, 4)` | `(unique, 0x17200, 4), (const, 0x806, 4)` | Integer addition |
| 243 | `0x4fbc9a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 244 | `0x4fbc9a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b7b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x4fbca0` | **INT_ADD** | `(unique, 0x10000b7f, 4)` | `(stack, 0x4, 4), (const, 0x47, 4)` | Integer addition |
| 246 | `0x4fbca0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 247 | `0x4fbca0` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4fbca0` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4fbca0` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4fbca0` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4fbca0` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4fbca0` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4fbca0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4fbca0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b7f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x4fbca3` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x808, 4)` | Integer addition |
| | | | | | |
| 256 | `0x4fbca9` | **INT_ADD** | `(unique, 0x10000b83, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 257 | `0x4fbca9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6800, 4)` | Store value to memory address |
| 258 | `0x4fbca9` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4fbca9` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4fbca9` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4fbca9` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4fbca9` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4fbca9` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4fbca9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4fbca9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b83, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x4fbcac` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x80c, 4)` | Integer addition |
| | | | | | |
| 267 | `0x4fbcb2` | **INT_ADD** | `(unique, 0x10000b87, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 268 | `0x4fbcb2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6800, 4)` | Store value to memory address |
| 269 | `0x4fbcb2` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4fbcb2` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4fbcb2` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4fbcb2` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4fbcb2` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4fbcb2` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x4fbcb2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4fbcb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b87, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x4fbcb5` | **INT_ADD** | `(unique, 0x10000b8b, 4)` | `(unique, 0x17200, 4), (const, 0x7b8, 4)` | Integer addition |
| 278 | `0x4fbcb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 279 | `0x4fbcb5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b8b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x4fbcbb` | **BRANCH** | `` | `(ram, 0x4fbce7, 1)` | Unconditional jump to target address |
| | | | | | |
| 281 | `0x4fbcbd` | **INT_ADD** | `(unique, 0x10000b57, 4)` | `(unique, 0x17200, 4), (const, 0x961, 4)` | Integer addition |
| 282 | `0x4fbcbd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 283 | `0x4fbcbd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b57, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x4fbcc3` | **INT_ADD** | `(unique, 0x10000b5b, 4)` | `(stack, 0x4, 4), (const, 0x46, 4)` | Integer addition |
| 285 | `0x4fbcc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 286 | `0x4fbcc3` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4fbcc3` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4fbcc3` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4fbcc3` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4fbcc3` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x4fbcc3` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x4fbcc3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x4fbcc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b5b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x4fbcc6` | **INT_ADD** | `(unique, 0x10000b5f, 4)` | `(unique, 0x17200, 4), (const, 0x962, 4)` | Integer addition |
| 295 | `0x4fbcc6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 296 | `0x4fbcc6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b5f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x4fbccc` | **INT_ADD** | `(unique, 0x10000b63, 4)` | `(stack, 0x4, 4), (const, 0x47, 4)` | Integer addition |
| 298 | `0x4fbccc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 299 | `0x4fbccc` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x4fbccc` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x4fbccc` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4fbccc` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4fbccc` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4fbccc` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4fbccc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4fbccc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b63, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x4fbccf` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x964, 4)` | Integer addition |
| | | | | | |
| 308 | `0x4fbcd5` | **INT_ADD** | `(unique, 0x10000b67, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 309 | `0x4fbcd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6800, 4)` | Store value to memory address |
| 310 | `0x4fbcd5` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4fbcd5` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4fbcd5` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4fbcd5` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4fbcd5` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x4fbcd5` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4fbcd5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4fbcd5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b67, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x4fbcd8` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x968, 4)` | Integer addition |
| | | | | | |
| 319 | `0x4fbcde` | **INT_ADD** | `(unique, 0x10000b6b, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 320 | `0x4fbcde` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6800, 4)` | Store value to memory address |
| 321 | `0x4fbcde` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4fbcde` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x4fbcde` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4fbcde` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4fbcde` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4fbcde` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4fbcde` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4fbcde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b6b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x4fbce1` | **INT_ADD** | `(unique, 0x10000b6f, 4)` | `(unique, 0x17200, 4), (const, 0x8b0, 4)` | Integer addition |
| 330 | `0x4fbce1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 331 | `0x4fbce1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b6f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x4fbce7` | **INT_ADD** | `(unique, 0x10000b8f, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 333 | `0x4fbce7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 334 | `0x4fbce7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x4fbce7` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4fbce7` | **MULTIEQUAL** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x4fbce7` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4fbce7` | **MULTIEQUAL** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x4fbce7` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4fbce7` | **MULTIEQUAL** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x4fbce7` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4fbce7` | **MULTIEQUAL** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x4fbce7` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4fbce7` | **MULTIEQUAL** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x4fbce7` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4fbce7` | **MULTIEQUAL** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x4fbce7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4fbce7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x4fbce7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b8f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x4fbcea` | **INT_ADD** | `(unique, 0x10000b93, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 351 | `0x4fbcea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 352 | `0x4fbcea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b93, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x4fbcf0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 354 | `0x4fbcf2` | **CBRANCH** | `` | `(ram, 0x4fbd09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x4fbcf4` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 356 | `0x4fbd00` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 357 | `0x4fbd00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000b97, 4), (register, 0x...` | Store value to memory address |
| 358 | `0x4fbd00` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4fbd00` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4fbd00` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4fbd00` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x4fbd00` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x4fbd00` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x4fbd00` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4fbd00` | **CAST** | `(unique, 0x10000b97, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x4fbd03` | **INT_ADD** | `(unique, 0x10000b9b, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 367 | `0x4fbd03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 2)` | Store value to memory address |
| 368 | `0x4fbd03` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4fbd03` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4fbd03` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4fbd03` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4fbd03` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4fbd03` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4fbd03` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4fbd03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b9b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x4fbd09` | **INT_ADD** | `(unique, 0x10000b9f, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 377 | `0x4fbd09` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 378 | `0x4fbd09` | **MULTIEQUAL** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x4fbd09` | **MULTIEQUAL** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x4fbd09` | **MULTIEQUAL** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x4fbd09` | **MULTIEQUAL** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x4fbd09` | **MULTIEQUAL** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x4fbd09` | **MULTIEQUAL** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x4fbd09` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x4fbd09` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b9f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x4fbd1d` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 387 | `0x4fbd24` | **INT_ADD** | `(unique, 0x10000e7f, 4)` | `(unique, 0x17200, 4), (const, 0x428, 4)` | Integer addition |
| 388 | `0x4fbd24` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 389 | `0x4fbd24` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 390 | `0x4fbd24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 391 | `0x4fbd24` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e7f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x4fbd2b` | **CBRANCH** | `` | `(ram, 0x4fbd54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x4fbd2d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 394 | `0x4fbd30` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x9, 2)` | Integer inequality comparison (!=) |
| 395 | `0x4fbd30` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 396 | `0x4fbd30` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x4fbd30` | **MULTIEQUAL** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x4fbd30` | **MULTIEQUAL** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x4fbd30` | **MULTIEQUAL** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x4fbd30` | **MULTIEQUAL** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x4fbd30` | **MULTIEQUAL** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x4fbd30` | **MULTIEQUAL** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x4fbd30` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 404 | `0x4fbd34` | **CBRANCH** | `` | `(ram, 0x4fbd3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x4fbd39` | **CALL** | `` | `(ram, 0x4f55c0, 8), (register, 0x1c, 4)` | Direct function call |
| 406 | `0x4fbd39` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4fbd39` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x4fbd39` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4fbd39` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4fbd39` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4fbd39` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4fbd39` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 413 | `0x4fbd3e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 414 | `0x4fbd3e` | **MULTIEQUAL** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x4fbd3e` | **MULTIEQUAL** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x4fbd3e` | **MULTIEQUAL** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x4fbd3e` | **MULTIEQUAL** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x4fbd3e` | **MULTIEQUAL** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x4fbd3e` | **MULTIEQUAL** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x4fbd3e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 421 | `0x4fbd3f` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 422 | `0x4fbd43` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 2), (const, 0xc, 2)` | Signed integer less-than (<) |
| 423 | `0x4fbd43` | **CBRANCH** | `` | `(ram, 0x4fbd30, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 424 | `0x4fbd48` | **INT_ADD** | `(unique, 0x10000e83, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 425 | `0x4fbd48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 426 | `0x4fbd48` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x12f1, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4fbd48` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x12f1, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4fbd48` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x12f1, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4fbd48` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x12f1, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4fbd48` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x12f1, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x4fbd48` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x12f1, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x4fbd48` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12f1, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x4fbd48` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e83, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x4fbd51` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 435 | `0x4fbd51` | **COPY** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2)` | Direct copy/assignment of a value |
| 436 | `0x4fbd51` | **COPY** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2)` | Direct copy/assignment of a value |
| 437 | `0x4fbd51` | **COPY** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4)` | Direct copy/assignment of a value |
| 438 | `0x4fbd51` | **COPY** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4)` | Direct copy/assignment of a value |
| 439 | `0x4fbd51` | **COPY** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4)` | Direct copy/assignment of a value |
| 440 | `0x4fbd51` | **COPY** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4)` | Direct copy/assignment of a value |
| 441 | `0x4fbd51` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 442 | `0x4fbd5b` | **CALL** | `` | `(ram, 0x4f6420, 8), (const, 0x67, 4), (const, 0x0, 4)` | Direct function call |
| 443 | `0x4fbd5b` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x1310, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x4fbd5b` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x1310, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x4fbd5b` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x1310, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x4fbd5b` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x1310, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x4fbd5b` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x1310, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x4fbd5b` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x1310, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4fbd5b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1310, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4fbd5b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0xc, 4), (const, 0x1310, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 451 | `0x4fbd66` | **CBRANCH** | `` | `(ram, 0x4fbdd0, 1), (unique, 0x10000a67, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 452 | `0x4fbd68` | **INT_ADD** | `(unique, 0x10000e8b, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 453 | `0x4fbd68` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 454 | `0x4fbd68` | **MULTIEQUAL** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x4fbd68` | **MULTIEQUAL** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x4fbd68` | **MULTIEQUAL** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x4fbd68` | **MULTIEQUAL** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x4fbd68` | **MULTIEQUAL** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x4fbd68` | **MULTIEQUAL** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x4fbd68` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x4fbd68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e8b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x4fbd73` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x8cbc54, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 463 | `0x4fbd73` | **CBRANCH** | `` | `(ram, 0x4fc9bc, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 464 | `0x4fbd79` | **INT_ADD** | `(unique, 0x10000e8f, 4)` | `(register, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 465 | `0x4fbd79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 466 | `0x4fbd79` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e8f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x4fbd7f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 468 | `0x4fbd81` | **CBRANCH** | `` | `(ram, 0x4fbd9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 469 | `0x4fbd86` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 470 | `0x4fbd86` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x1344, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x4fbd86` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x1344, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x4fbd86` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x1344, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x4fbd86` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x1344, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x4fbd86` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x1344, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x4fbd86` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x1344, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x4fbd86` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1344, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 477 | `0x4fbd91` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 478 | `0x4fbd91` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x134a, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x4fbd91` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x134a, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x4fbd91` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x134a, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x4fbd91` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x134a, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x4fbd91` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x134a, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x4fbd91` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x134a, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x4fbd91` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x134a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 485 | `0x4fbd96` | **INT_ADD** | `(unique, 0x10000e93, 4)` | `(register, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 486 | `0x4fbd96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 487 | `0x4fbd96` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x134d, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x4fbd96` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x134d, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x4fbd96` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x134d, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x4fbd96` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x134d, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x4fbd96` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x134d, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x4fbd96` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x134d, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x4fbd96` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x134d, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x4fbd96` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e93, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x4fbd9e` | **MULTIEQUAL** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x4fbd9e` | **MULTIEQUAL** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x4fbd9e` | **MULTIEQUAL** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x4fbd9e` | **MULTIEQUAL** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x4fbd9e` | **MULTIEQUAL** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x4fbd9e` | **MULTIEQUAL** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x4fbd9e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 502 | `0x4fbda1` | **CALL** | `(unique, 0x10000e97, 10)` | `(ram, 0x4f5d00, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 503 | `0x4fbda1` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x4fbda1` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x4fbda1` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x4fbda1` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x4fbda1` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x4fbda1` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x4fbda1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x4fbda1` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000e97, 10)` | Type cast without changing bit representation |
| | | | | | |
| 511 | `0x4fbda7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 512 | `0x4fbdaf` | **CALL** | `(unique, 0x10000ea1, 10)` | `(ram, 0x4f8070, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 513 | `0x4fbdaf` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x4fbdaf` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x4fbdaf` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x4fbdaf` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x4fbdaf` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x4fbdaf` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x4fbdaf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x4fbdaf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa900, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x4fbdaf` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000ea1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x4fbdb5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 523 | `0x4fbdbc` | **CALL** | `` | `(ram, 0x4f7a50, 8), (const, 0x1, 4), (unique, 0xa900, 4),...` | Direct function call |
| 524 | `0x4fbdbc` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x4fbdbc` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x4fbdbc` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x4fbdbc` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x4fbdbc` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x4fbdbc` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x4fbdbc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 531 | `0x4fbdc4` | **INT_ADD** | `(unique, 0x10000eab, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 532 | `0x4fbdc4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 1)` | Store value to memory address |
| 533 | `0x4fbdc4` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x4fbdc4` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x4fbdc4` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x4fbdc4` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x4fbdc4` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x4fbdc4` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x4fbdc4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x4fbdc4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000eab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x4fbdcd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 542 | `0x4fbdcd` | **COPY** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2)` | Direct copy/assignment of a value |
| 543 | `0x4fbdcd` | **COPY** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2)` | Direct copy/assignment of a value |
| 544 | `0x4fbdcd` | **COPY** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4)` | Direct copy/assignment of a value |
| 545 | `0x4fbdcd` | **COPY** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4)` | Direct copy/assignment of a value |
| 546 | `0x4fbdcd` | **COPY** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4)` | Direct copy/assignment of a value |
| 547 | `0x4fbdcd` | **COPY** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4)` | Direct copy/assignment of a value |
| 548 | `0x4fbdcd` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 549 | `0x4fbdd0` | **INT_ADD** | `(unique, 0x10000e87, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 550 | `0x4fbdd0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 551 | `0x4fbdd0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e87, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x4fbdd6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 553 | `0x4fbdd6` | **CBRANCH** | `` | `(ram, 0x4fbeb9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 554 | `0x4fbddd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4f4f70, 8), (stack, 0x4, 4)` | Direct function call |
| 555 | `0x4fbddd` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x1363, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x4fbddd` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x1363, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x4fbddd` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x1363, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x4fbddd` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x1363, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x4fbddd` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x1363, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x4fbddd` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x1363, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x4fbddd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1363, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x4fbddd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1363, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 563 | `0x4fbde2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 564 | `0x4fbde4` | **CBRANCH** | `` | `(ram, 0x4fbd68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 565 | `0x4fbde9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4f4ff0, 8), (stack, 0x4, 4)` | Direct function call |
| 566 | `0x4fbde9` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x1375, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x4fbde9` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x1375, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x4fbde9` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x1375, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x4fbde9` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x1375, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x4fbde9` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x1375, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x4fbde9` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x1375, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x4fbde9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1375, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x4fbde9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1375, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 574 | `0x4fbdee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 575 | `0x4fbdf0` | **CBRANCH** | `` | `(ram, 0x4fbd68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 576 | `0x4fbdf7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4f4ff0, 8), (stack, 0x4, 4)` | Direct function call |
| 577 | `0x4fbdf7` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x4fbdf7` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x4fbdf7` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x4fbdf7` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x4fbdf7` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x4fbdf7` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x4fbdf7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x4fbdf7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 585 | `0x4fbdfc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 586 | `0x4fbdfe` | **CBRANCH** | `` | `(ram, 0x4fc9bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 587 | `0x4fbe04` | **INT_ADD** | `(unique, 0x10000eaf, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 588 | `0x4fbe04` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 589 | `0x4fbe04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eaf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 590 | `0x4fbe0f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x8cbc54, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 591 | `0x4fbe0f` | **CBRANCH** | `` | `(ram, 0x4fbeaa, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 592 | `0x4fbe15` | **INT_ADD** | `(unique, 0x10000eb3, 4)` | `(stack, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 593 | `0x4fbe15` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 594 | `0x4fbe15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eb3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x4fbe19` | **INT_ADD** | `(unique, 0x10000eb7, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 596 | `0x4fbe19` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 597 | `0x4fbe19` | **INT_ZEXT** | `(register, 0x0, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 598 | `0x4fbe19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eb7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 599 | `0x4fbe1d` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x17100, 2), (unique, 0x10000ebb, 2)` | Signed integer less-than-or-equal (<=) |
| 600 | `0x4fbe1d` | **CBRANCH** | `` | `(ram, 0x4fbe7e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 601 | `0x4fbe1d` | **CAST** | `(unique, 0x10000ebb, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 602 | `0x4fbe25` | **INT_ADD** | `(unique, 0x10000ebd, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 603 | `0x4fbe25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 604 | `0x4fbe25` | **FLOAT_ADD** | `(unique, 0x1000099b, 4)` | `(ram, 0x8cbd34, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 605 | `0x4fbe25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ebd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 606 | `0x4fbe28` | **INT_ADD** | `(unique, 0x10000ec1, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 607 | `0x4fbe28` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 608 | `0x4fbe28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ec1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x4fbe2d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000099b, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 610 | `0x4fbe30` | **CBRANCH** | `` | `(ram, 0x4fbe7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 611 | `0x4fbe32` | **INT_ADD** | `(unique, 0x10000ec5, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 612 | `0x4fbe32` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 613 | `0x4fbe32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ec5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x4fbe3d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (ram, 0x8cbd38, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 615 | `0x4fbe40` | **CBRANCH** | `` | `(ram, 0x4fbe7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 616 | `0x4fbe42` | **INT_ADD** | `(unique, 0x10000ed1, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 617 | `0x4fbe42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 618 | `0x4fbe42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ed1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 619 | `0x4fbe45` | **INT_ADD** | `(unique, 0x10000ed5, 4)` | `(unique, 0x17200, 4), (const, 0x42b, 4)` | Integer addition |
| 620 | `0x4fbe45` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 621 | `0x4fbe45` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x20, 1)` | Bitwise OR |
| 622 | `0x4fbe45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 623 | `0x4fbe45` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x142a, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x4fbe45` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x142a, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x4fbe45` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x142a, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x4fbe45` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x142a, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x4fbe45` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x142a, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x4fbe45` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x142a, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x4fbe45` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x142a, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x4fbe45` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ed5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 631 | `0x4fbe4c` | **MULTIEQUAL** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x4fbe4c` | **MULTIEQUAL** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x4fbe4c` | **MULTIEQUAL** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x4fbe4c` | **MULTIEQUAL** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x4fbe4c` | **MULTIEQUAL** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x4fbe4c` | **MULTIEQUAL** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x4fbe4c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 638 | `0x4fbe51` | **CALL** | `(unique, 0x10000ed9, 10)` | `(ram, 0x4f5d00, 8), (stack, 0x4, 4), (const, 0x3, 4)` | Direct function call |
| 639 | `0x4fbe51` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x4fbe51` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x4fbe51` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x4fbe51` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x4fbe51` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x4fbe51` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x4fbe51` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x4fbe51` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000ed9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 647 | `0x4fbe57` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 648 | `0x4fbe5d` | **CALL** | `(unique, 0x10000ee3, 10)` | `(ram, 0x4f8070, 8), (stack, 0x4, 4), (const, 0x3, 4)` | Direct function call |
| 649 | `0x4fbe5d` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x4fbe5d` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x4fbe5d` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x4fbe5d` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x4fbe5d` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x4fbe5d` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x4fbe5d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x4fbe5d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa900, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x4fbe5d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000ee3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 658 | `0x4fbe63` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 659 | `0x4fbe6a` | **CALL** | `` | `(ram, 0x4f7a50, 8), (const, 0x3, 4), (unique, 0xa900, 4),...` | Direct function call |
| 660 | `0x4fbe6a` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x4fbe6a` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x4fbe6a` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x4fbe6a` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x4fbe6a` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x4fbe6a` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x4fbe6a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 667 | `0x4fbe72` | **INT_ADD** | `(unique, 0x10000eed, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 668 | `0x4fbe72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x5, 1)` | Store value to memory address |
| 669 | `0x4fbe72` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x4fbe72` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x4fbe72` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x4fbe72` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x4fbe72` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x4fbe72` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x4fbe72` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x4fbe72` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000eed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 677 | `0x4fbe7b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 678 | `0x4fbe7b` | **COPY** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2)` | Direct copy/assignment of a value |
| 679 | `0x4fbe7b` | **COPY** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2)` | Direct copy/assignment of a value |
| 680 | `0x4fbe7b` | **COPY** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4)` | Direct copy/assignment of a value |
| 681 | `0x4fbe7b` | **COPY** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4)` | Direct copy/assignment of a value |
| 682 | `0x4fbe7b` | **COPY** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4)` | Direct copy/assignment of a value |
| 683 | `0x4fbe7b` | **COPY** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4)` | Direct copy/assignment of a value |
| 684 | `0x4fbe7b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 685 | `0x4fbe7e` | **INT_ADD** | `(unique, 0x10000ec9, 4)` | `(register, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 686 | `0x4fbe7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 687 | `0x4fbe7e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ec9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 688 | `0x4fbe84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 689 | `0x4fbe86` | **CBRANCH** | `` | `(const, 0x3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 690 | `0x4fbe86` | **CALL** | `` | `(ram, 0x4fc8fe, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 691 | `0x4fbe86` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 692 | `0x4fbe86` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x1443, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x4fbe86` | **COPY** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2)` | Direct copy/assignment of a value |
| 694 | `0x4fbe86` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x1443, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x4fbe86` | **COPY** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2)` | Direct copy/assignment of a value |
| 696 | `0x4fbe86` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x1443, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x4fbe86` | **COPY** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4)` | Direct copy/assignment of a value |
| 698 | `0x4fbe86` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x1443, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x4fbe86` | **COPY** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4)` | Direct copy/assignment of a value |
| 700 | `0x4fbe86` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x1443, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x4fbe86` | **COPY** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4)` | Direct copy/assignment of a value |
| 702 | `0x4fbe86` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x1443, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x4fbe86` | **COPY** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4)` | Direct copy/assignment of a value |
| 704 | `0x4fbe86` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1443, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x4fbe86` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 706 | `0x4fbe8f` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 707 | `0x4fbe8f` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x4fbe8f` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x4fbe8f` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x4fbe8f` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x4fbe8f` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x4fbe8f` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x4fbe8f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x4fbe8f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 715 | `0x4fbe9a` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 716 | `0x4fbe9a` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x4fbe9a` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x4fbe9a` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x4fbe9a` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x4fbe9a` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x4fbe9a` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x4fbe9a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x4fbe9a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 724 | `0x4fbe9f` | **INT_ADD** | `(unique, 0x10000ecd, 4)` | `(register, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 725 | `0x4fbe9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 726 | `0x4fbe9f` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x4fbe9f` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x4fbe9f` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x4fbe9f` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x4fbe9f` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x4fbe9f` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x4fbe9f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x4fbe9f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ecd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 734 | `0x4fbea5` | **CALL** | `` | `(ram, 0x4fc8fe, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 735 | `0x4fbea5` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 736 | `0x4fbea5` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x4fbea5` | **COPY** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2)` | Direct copy/assignment of a value |
| 738 | `0x4fbea5` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x4fbea5` | **COPY** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2)` | Direct copy/assignment of a value |
| 740 | `0x4fbea5` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x4fbea5` | **COPY** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4)` | Direct copy/assignment of a value |
| 742 | `0x4fbea5` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x4fbea5` | **COPY** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4)` | Direct copy/assignment of a value |
| 744 | `0x4fbea5` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x4fbea5` | **COPY** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4)` | Direct copy/assignment of a value |
| 746 | `0x4fbea5` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x4fbea5` | **COPY** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4)` | Direct copy/assignment of a value |
| 748 | `0x4fbea5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1457, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x4fbea5` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 750 | `0x4fbeaa` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 751 | `0x4fbeaf` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 752 | `0x4fbeb4` | **BRANCH** | `` | `(ram, 0x4fc9d6, 1)` | Unconditional jump to target address |
| | | | | | |
| 753 | `0x4fbeb9` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 754 | `0x4fbebe` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 755 | `0x4fbec3` | **BRANCH** | `` | `(ram, 0x4fc9d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 756 | `0x4fbec8` | **INT_ADD** | `(unique, 0x10000c4d, 4)` | `(unique, 0x17200, 4), (const, 0x428, 4)` | Integer addition |
| 757 | `0x4fbec8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 758 | `0x4fbec8` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 759 | `0x4fbec8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 760 | `0x4fbec8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c4d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 761 | `0x4fbecf` | **CBRANCH** | `` | `(ram, 0x4fbef1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 762 | `0x4fbed1` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 763 | `0x4fbed3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x4fbed3` | **MULTIEQUAL** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2)` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x4fbed3` | **MULTIEQUAL** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2)` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x4fbed3` | **MULTIEQUAL** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4)` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x4fbed3` | **MULTIEQUAL** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4)` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x4fbed3` | **MULTIEQUAL** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4)` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x4fbed3` | **MULTIEQUAL** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4)` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x4fbed3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 771 | `0x4fbed6` | **CALL** | `` | `(ram, 0x4f55c0, 8), (register, 0x1c, 4)` | Direct function call |
| 772 | `0x4fbed6` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x4fbed6` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)