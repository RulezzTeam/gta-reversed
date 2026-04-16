# P-code Listing: `FUN_014c3954`

> **Function:** `FUN_014c3954` | **Entry:** `0x14c3954` | **Total ops:** 296

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014c3b5c` | `0x14c3b5c` | — | [method.md](../FUN_014c3b5c_0x14c3b5c/method.md) | No |
| `?` | `(ram, 0x100060b4, 4)` | — | — | Yes |
| `_memset` | `0x14c3e2c` | — | [method.md](../memset_0x14c3e2c/method.md) | No |
| `FUN_014c365c` | `0x14c365c` | — | [method.md](../FUN_014c365c_0x14c365c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c3961` | **COPY** | `(unique, 0x100001de, 4)` | `(ram, 0x10009390, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14c3962` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x14c3962` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001de, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x14c3962` | **MULTIEQUAL** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (ram, 0x100060b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x14c3962` | **MULTIEQUAL** | `(ram, 0x10009390, 4)` | `(ram, 0x10009390, 4), (ram, 0x10009390, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x14c3962` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x14c3965` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x14c3968` | **CBRANCH** | `` | `(ram, 0x14c3a0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x14c396e` | **LOAD** | `(unique, 0x100001f2, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x14c396e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x14c396e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x14c3971` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x806, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x14c397b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100001fa, 4), (unique, 0x10000110, 4)` | Integer addition |
| 13 | `0x14c397b` | **INT_SUB** | `(unique, 0x10000110, 4)` | `(const, 0xffffffe8, 4), (unique, 0x100001f6, 4)` | Integer subtraction |
| 14 | `0x14c397b` | **CAST** | `(unique, 0x100001f6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 15 | `0x14c397b` | **CAST** | `(unique, 0x100001fa, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x14c397e` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 17 | `0x14c3981` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1000, 4)` | Integer multiplication |
| | | | | | |
| 18 | `0x14c3984` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 19 | `0x14c3986` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x6800, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 20 | `0x14c398b` | **CBRANCH** | `` | `(ram, 0x14c39c7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x14c398d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 22 | `0x14c398d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x14c398d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x14c398d` | **MULTIEQUAL** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (ram, 0x100060b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x14c398d` | **MULTIEQUAL** | `(ram, 0x10009390, 4)` | `(ram, 0x10009390, 4), (ram, 0x10009390, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x14c3994` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x100001fe, 4), (unique, 0x17200, 4)` | Signed integer less-than-or-equal (<=) |
| 27 | `0x14c3994` | **CBRANCH** | `` | `(ram, 0x14c39b0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 28 | `0x14c3994` | **CAST** | `(unique, 0x100001fe, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x14c3996` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x14c3996` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x14c3999` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0x4, 4), (unique, 0x10000202, 4)` | Unsigned integer less-than (<) |
| 32 | `0x14c3999` | **CBRANCH** | `` | `(ram, 0x14c39b0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x14c3999` | **CAST** | `(unique, 0x10000202, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x14c399e` | **CALL** | `(unique, 0x10000206, 4)` | `(ram, 0x14c3b5c, 8), (register, 0x0, 4), (unique, 0x17200...` | Direct function call |
| 35 | `0x14c399e` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x14c399e` | **INDIRECT** | `(ram, 0x10009390, 4)` | `(ram, 0x10009390, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x14c399e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x14c39a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x14c39a8` | **CBRANCH** | `` | `(ram, 0x14c3a1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x14c39ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 41 | `0x14c39ad` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x14c39ad` | **INDIRECT** | `(ram, 0x10009390, 4)` | `(ram, 0x10009390, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x14c39ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x14c39b0` | **MULTIEQUAL** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (ram, 0x100060b4, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x14c39b0` | **MULTIEQUAL** | `(ram, 0x10009390, 4)` | `(ram, 0x10009390, 4), (ram, 0x10009390, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x14c39b0` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x14c39b3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x806, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x14c39b9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1000, 4)` | Integer addition |
| | | | | | |
| 49 | `0x14c39be` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0x6800, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 50 | `0x14c39c3` | **CBRANCH** | `` | `(ram, 0x14c398d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x14c39ca` | **LOAD** | `(unique, 0x1000020a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x14c39ca` | **MULTIEQUAL** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (ram, 0x100060b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x14c39ca` | **MULTIEQUAL** | `(ram, 0x10009390, 4)` | `(ram, 0x10009390, 4), (ram, 0x10009390, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x14c39ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x14c39ca` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x14c39cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x14c39cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x14c39d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x14c39d6` | **INT_LESS** | `(unique, 0x100001b4, 1)` | `(unique, 0x100001b0, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 60 | `0x14c39db` | **CBRANCH** | `` | `(ram, 0x14c3a10, 1), (unique, 0x100001b4, 1)` | Conditional branch based on boolean condition |
| 61 | `0x14c39db` | **MULTIEQUAL** | `(unique, 0x100001ac, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x14c39db` | **MULTIEQUAL** | `(unique, 0x100001b0, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x14c39db` | **MULTIEQUAL** | `(unique, 0x100001b5, 4)` | `(ram, 0x100060b4, 4), (ram, 0x100060b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x14c39db` | **MULTIEQUAL** | `(unique, 0x100001b9, 4)` | `(ram, 0x10009390, 4), (ram, 0x10009390, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x14c39dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001b0, 4)` | Load value from memory address |
| | | | | | |
| 66 | `0x14c39e1` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x1000020e, 4), (unique, 0x17200, 4)` | Signed integer less-than-or-equal (<=) |
| 67 | `0x14c39e1` | **CBRANCH** | `` | `(ram, 0x14c39fc, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 68 | `0x14c39e1` | **CAST** | `(unique, 0x1000020e, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x14c39e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x14c39e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001b0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x14c39e6` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0x4, 4), (unique, 0x10000212, 4)` | Unsigned integer less-than (<) |
| 72 | `0x14c39e6` | **CBRANCH** | `` | `(ram, 0x14c39fc, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x14c39e6` | **CAST** | `(unique, 0x10000212, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x14c39ed` | **CALL** | `(unique, 0x10000216, 4)` | `(ram, 0x14c3b5c, 8), (unique, 0x100001ac, 4), (unique, 0x...` | Direct function call |
| 75 | `0x14c39ed` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(unique, 0x100001b5, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x14c39ed` | **INDIRECT** | `(ram, 0x10009390, 4)` | `(unique, 0x100001b9, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x14c39ed` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x14c39f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x14c39f7` | **CBRANCH** | `` | `(ram, 0x14c3a1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x14c39f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 81 | `0x14c39f9` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x14c39f9` | **INDIRECT** | `(ram, 0x10009390, 4)` | `(ram, 0x10009390, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x14c39f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001b0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x14c39fc` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x100001ac, 4), (const, 0x1000, 4)` | Integer addition |
| 85 | `0x14c39fc` | **MULTIEQUAL** | `(ram, 0x100060b4, 4)` | `(unique, 0x100001b5, 4), (unique, 0x100001b5, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x14c39fc` | **MULTIEQUAL** | `(ram, 0x10009390, 4)` | `(unique, 0x100001b9, 4), (unique, 0x100001b9, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x14c3a03` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100001b0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x14c3a10` | **LOAD** | `(unique, 0x1000021e, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 89 | `0x14c3a10` | **MULTIEQUAL** | `(ram, 0x100060b4, 4)` | `(unique, 0x100001b5, 4), (ram, 0x100060b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x14c3a10` | **MULTIEQUAL** | `(ram, 0x10009390, 4)` | `(unique, 0x100001b9, 4), (ram, 0x10009390, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x14c3a10` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x14c3a12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0x10009390, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x14c3a18` | **CBRANCH** | `` | `(ram, 0x14c3a2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x14c3a1f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x14c3a1f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x100001b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x14c3a1f` | **MULTIEQUAL** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (ram, 0x100060b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x14c3a25` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 98 | `0x14c3a25` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (stack, 0x4, 4)` | Integer subtraction |
| 99 | `0x14c3a25` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 100 | `0x14c3a25` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x14c3a25` | **INDIRECT** | `(ram, 0x10009390, 4)` | `(unique, 0x100001ea, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x14c3a25` | **COPY** | `(unique, 0x100001ea, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x14c3a27` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 104 | `0x14c3a27` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x14c3a27` | **INDIRECT** | `(ram, 0x10009390, 4)` | `(ram, 0x10009390, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x14c3a27` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 107 | `0x14c3a27` | **CAST** | `(unique, 0x1000021a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x14c3a34` | **PTRSUB** | `(unique, 0x10000222, 4)` | `(const, 0x0, 4), (const, 0x10007370, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x14c3a34` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x14c3a36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x14c3a36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 112 | `0x14c3a36` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x14c3a36` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x14c3a3a` | **CBRANCH** | `` | `(ram, 0x14c3a42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 115 | `0x14c3a3a` | **SUBPIECE** | `(register, 0x0, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 116 | `0x14c3a3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x14c3a3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 118 | `0x14c3a3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x14c3a40` | **CBRANCH** | `` | `(ram, 0x14c3a4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x14c3a42` | **LOAD** | `(unique, 0x10000226, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 121 | `0x14c3a42` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x14c3a44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x1000022a, 4)` | Integer equality comparison (==) |
| 123 | `0x14c3a44` | **PTRSUB** | `(unique, 0x10000100, 4)` | `(const, 0x0, 4), (const, 0x10007370, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x14c3a44` | **CAST** | `(unique, 0x1000022a, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x14c3a46` | **CBRANCH** | `` | `(ram, 0x14c3b23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x14c3a4e` | **LOAD** | `(unique, 0x10000242, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x14c3a4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 128 | `0x14c3a4e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x14c3a51` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x14c3a5b` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(unique, 0x1000024a, 4), (unique, 0x1000014c, 4)` | Integer addition |
| 131 | `0x14c3a5b` | **INT_SUB** | `(unique, 0x1000014c, 4)` | `(const, 0xffffffe8, 4), (unique, 0x10000246, 4)` | Integer subtraction |
| 132 | `0x14c3a5b` | **CAST** | `(unique, 0x10000246, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 133 | `0x14c3a5b` | **CAST** | `(unique, 0x1000024a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 134 | `0x14c3a5b` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x14c3a5e` | **INT_SRIGHT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 136 | `0x14c3a61` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1000, 4)` | Integer multiplication |
| | | | | | |
| 137 | `0x14c3a64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x14c3a64` | **INT_ADD** | `(unique, 0x10000252, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 139 | `0x14c3a64` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 140 | `0x14c3a64` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000252, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x14c3a67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 142 | `0x14c3a67` | **INT_EQUAL** | `(unique, 0x100001c9, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 143 | `0x14c3a6a` | **CBRANCH** | `` | `(ram, 0x14c3a7d, 1), (unique, 0x100001c9, 1)` | Conditional branch based on boolean condition |
| 144 | `0x14c3a6a` | **MULTIEQUAL** | `(unique, 0x100001c5, 4)` | `(unique, 0x100001ee, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x14c3a6a` | **MULTIEQUAL** | `(unique, 0x100001ca, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x14c3a6a` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x14c3a6a` | **COPY** | `(unique, 0x100001ee, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x14c3a70` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100001ca, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 149 | `0x14c3a70` | **CBRANCH** | `` | `(ram, 0x14c3a7d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x14c3a72` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100001c5, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x14c3a75` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x100001ca, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 152 | `0x14c3a78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 153 | `0x14c3a82` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x100001ca, 4), (const, 0xc, 4)` | Left bit shift |
| | | | | | |
| 154 | `0x14c3a8f` | **CALLIND** | `(unique, 0x10000256, 4)` | `(ram, 0x100060b4, 4), (register, 0x18, 4), (register, 0x0...` | Indirect (virtual/computed) function call |
| 155 | `0x14c3a8f` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x14c3a8f` | **INDIRECT** | `(ram, 0x10009390, 4)` | `(ram, 0x10009390, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x14c3a8f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x14c3a95` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 159 | `0x14c3a97` | **CBRANCH** | `` | `(ram, 0x14c3b55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x14c3aa3` | **CALL** | `` | `(ram, 0x14c3e2c, 8), (register, 0x18, 4), (register, 0x0,...` | Direct function call |
| 161 | `0x14c3aa3` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x14c3aa3` | **INDIRECT** | `(ram, 0x10009390, 4)` | `(ram, 0x10009390, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x14c3ab2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100001ca, 4)` | Signed integer less-than (<) |
| 164 | `0x14c3ab2` | **CBRANCH** | `` | `(ram, 0x14c3ae4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 165 | `0x14c3ab2` | **COPY** | `(unique, 0x100001d6, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x14c3ab4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x14c3aba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000025a, 4), (const, 0xff, 1)` | Store value to memory address |
| 168 | `0x14c3aba` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x14c3aba` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100001d6, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x14c3aba` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x14c3aba` | **MULTIEQUAL** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (ram, 0x100060b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x14c3aba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100001ca, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x14c3aba` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x3d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 174 | `0x14c3aba` | **CAST** | `(unique, 0x1000025a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x14c3ac1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x14c3ac4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 177 | `0x14c3ac4` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x14c3ac4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 179 | `0x14c3ac4` | **CAST** | `(unique, 0x1000025e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x14c3acc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xf0, 4)` | Store value to memory address |
| 181 | `0x14c3acc` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x14c3ace` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0xf0, 4)` | Store value to memory address |
| 183 | `0x14c3ace` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x14c3ad0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xf1, 4)` | Store value to memory address |
| 185 | `0x14c3ad0` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x14c3ad0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x14c3ad7` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x400, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x14c3adc` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x14c3adf` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 190 | `0x14c3adf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 191 | `0x14c3ae2` | **CBRANCH** | `` | `(ram, 0x14c3aba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x14c3ae4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100001d6, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x14c3ae4` | **MULTIEQUAL** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (ram, 0x100060b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 194 | `0x14c3aea` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x806, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x14c3af0` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x6800, 4)` | Unsigned integer less-than (<) |
| 196 | `0x14c3af0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 197 | `0x14c3af2` | **CBRANCH** | `` | `(ram, 0x14c3b00, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x14c3af4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 199 | `0x14c3af4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 200 | `0x14c3af7` | **CBRANCH** | `` | `(ram, 0x14c3afe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x14c3af9` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x14c3afc` | **BRANCH** | `` | `(ram, 0x14c3af0, 1)` | Unconditional jump to target address |
| | | | | | |
| 203 | `0x14c3b00` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 204 | `0x14c3b00` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x6800, 4)` | Unsigned integer less-than (<) |
| 205 | `0x14c3b00` | **INT_2COMP** | `(unique, 0x100000dc, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 206 | `0x14c3b02` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000dc, 4), (unique, 0x10000262, 4)` | Bitwise AND |
| 207 | `0x14c3b02` | **CAST** | `(unique, 0x10000262, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x14c3b04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 209 | `0x14c3b04` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x14c3b04` | **INDIRECT** | `(ram, 0x10009390, 4)` | `(unique, 0x100001e6, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x14c3b04` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 212 | `0x14c3b04` | **COPY** | `(unique, 0x100001e6, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x14c3b0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000266, 4), (register, 0x...` | Store value to memory address |
| 214 | `0x14c3b0a` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x14c3b0a` | **INDIRECT** | `(ram, 0x10009390, 4)` | `(ram, 0x10009390, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x14c3b0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 217 | `0x14c3b0a` | **CAST** | `(unique, 0x10000266, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x14c3b0d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 219 | `0x14c3b0d` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x14c3b0d` | **INDIRECT** | `(ram, 0x10009390, 4)` | `(ram, 0x10009390, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x14c3b0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x14c3b10` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 223 | `0x14c3b10` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (stack, 0x4, 4)` | Integer subtraction |
| 224 | `0x14c3b10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 225 | `0x14c3b10` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x14c3b10` | **INDIRECT** | `(ram, 0x10009390, 4)` | `(ram, 0x10009390, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x14c3b12` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x14c3b12` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (stack, 0x4, 4)` | Integer subtraction |
| 229 | `0x14c3b12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 230 | `0x14c3b12` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x14c3b12` | **INDIRECT** | `(ram, 0x10009390, 4)` | `(ram, 0x10009390, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x14c3b12` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x14c3b15` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000026a, 4), (unique, 0x1000018c, 4)` | Integer addition |
| 234 | `0x14c3b15` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 235 | `0x14c3b15` | **CAST** | `(unique, 0x1000026a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x14c3b19` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x14c3b1f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 238 | `0x14c3b1f` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x14c3b1f` | **INDIRECT** | `(ram, 0x10009390, 4)` | `(ram, 0x10009390, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 240 | `0x14c3b23` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c365c, 8)` | Direct function call |
| 241 | `0x14c3b23` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x14c3b23` | **INDIRECT** | `(ram, 0x10009390, 4)` | `(ram, 0x10009390, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x14c3b28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 244 | `0x14c3b2a` | **CBRANCH** | `` | `(ram, 0x14c3b55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x14c3b2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x14c3b2c` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 247 | `0x14c3b2c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x14c3b2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000232, 4), (register, 0x...` | Store value to memory address |
| 249 | `0x14c3b2f` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x14c3b2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 251 | `0x14c3b2f` | **CAST** | `(unique, 0x10000232, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x14c3b32` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000236, 4), (unique, 0x1000019c, 4)` | Integer addition |
| 253 | `0x14c3b32` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 254 | `0x14c3b32` | **CAST** | `(unique, 0x10000236, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x14c3b3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 256 | `0x14c3b3b` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x14c3b3b` | **INDIRECT** | `(ram, 0x10009390, 4)` | `(unique, 0x100001e2, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x14c3b3b` | **COPY** | `(unique, 0x100001e2, 4)` | `(unique, 0x1000023a, 4)` | Direct copy/assignment of a value |
| 259 | `0x14c3b3b` | **CAST** | `(unique, 0x1000023a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x14c3b42` | **INT_SUB** | `(register, 0x8, 4)` | `(const, 0xf0, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 261 | `0x14c3b44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 262 | `0x14c3b44` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x14c3b44` | **INDIRECT** | `(ram, 0x10009390, 4)` | `(ram, 0x10009390, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x14c3b44` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x14c3b47` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 266 | `0x14c3b4a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x14c3b4a` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Integer subtraction |
| 268 | `0x14c3b4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 269 | `0x14c3b4a` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x14c3b4a` | **INDIRECT** | `(ram, 0x10009390, 4)` | `(ram, 0x10009390, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x14c3b4a` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 272 | `0x14c3b4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x14c3b4d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 274 | `0x14c3b57` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 275 | `0x14c3b57` | **COPY** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4)` | Direct copy/assignment of a value |
| 276 | `0x14c3b57` | **COPY** | `(ram, 0x10009390, 4)` | `(ram, 0x10009390, 4)` | Direct copy/assignment of a value |
| 277 | `0x14c3b57` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 278 | `0x14c3b57` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 279 | `0x14c3b57` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 280 | `0x14c3b57` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 281 | `0x14c3b5b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 282 | `0x14c3b5b` | **COPY** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4)` | Direct copy/assignment of a value |
| 283 | `0x14c3b5b` | **COPY** | `(ram, 0x10009390, 4)` | `(ram, 0x10009390, 4)` | Direct copy/assignment of a value |
| 284 | `0x14c3b5b` | **COPY** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4)` | Direct copy/assignment of a value |
| 285 | `0x14c3b5b` | **COPY** | `(ram, 0x10009390, 4)` | `(ram, 0x10009390, 4)` | Direct copy/assignment of a value |
| 286 | `0x14c3b5b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 287 | `0x14c3b5b` | **COPY** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4)` | Direct copy/assignment of a value |
| 288 | `0x14c3b5b` | **COPY** | `(ram, 0x10009390, 4)` | `(ram, 0x10009390, 4)` | Direct copy/assignment of a value |
| 289 | `0x14c3b5b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 290 | `0x14c3b5b` | **COPY** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4)` | Direct copy/assignment of a value |
| 291 | `0x14c3b5b` | **COPY** | `(ram, 0x10009390, 4)` | `(ram, 0x10009390, 4)` | Direct copy/assignment of a value |
| 292 | `0x14c3b5b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 293 | `0x14c3b5b` | **COPY** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4)` | Direct copy/assignment of a value |
| 294 | `0x14c3b5b` | **COPY** | `(ram, 0x10009390, 4)` | `(ram, 0x10009390, 4)` | Direct copy/assignment of a value |
| 295 | `0x14c3b5b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_SUB** | Integer subtraction |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LEFT** | Left bit shift |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |