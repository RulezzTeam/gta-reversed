# P-code Listing: `__write`

> **Function:** `__write` | **Entry:** `0x149251b` | **Total ops:** 290

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__lseeki64` | `0x1493450` | — | [method.md](../lseeki64_0x1493450/method.md) | No |
| `?` | `(ram, 0x100110f0, 4)` | — | — | Yes |
| `?` | `(ram, 0x1001104c, 4)` | — | — | Yes |
| `__dosmaperr` | `0x1492e02` | — | [method.md](../dosmaperr_0x1492e02/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |
| uint | uint | — |
| char * | char | — |
| undefined4 | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x149252f` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000126, 4), (ram, 0x10015e20, 4)` | Unsigned integer less-than (<) |
| 1 | `0x149252f` | **CAST** | `(unique, 0x10000126, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x149253c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1492543` | **CBRANCH** | `` | `(ram, 0x14926e1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x149254b` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 5 | `0x149254e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 6 | `0x149254e` | **PTRADD** | `(unique, 0x1000012a, 4)` | `(unique, 0x100000f4, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 7 | `0x149254e` | **PTRSUB** | `(unique, 0x100000f4, 4)` | `(const, 0x0, 4), (const, 0x10015e40, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x149254e` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x1492555` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x1492559` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 11 | `0x149255c` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 12 | `0x149255f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 13 | `0x149255f` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 14 | `0x149255f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 15 | `0x149255f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x1492563` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000de, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x1492563` | **INT_AND** | `(unique, 0x100000de, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 18 | `0x1492568` | **CBRANCH** | `` | `(ram, 0x14926e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x1492570` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x1492576` | **COPY** | `(stack, 0xfffffffffffffbec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x1492579` | **COPY** | `(stack, 0xfffffffffffffbe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x149257c` | **CBRANCH** | `` | `(ram, 0x1492585, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x1492585` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 24 | `0x1492585` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x1492587` | **CBRANCH** | `` | `(ram, 0x1492596, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x149258e` | **CALL** | `` | `(ram, 0x1493450, 8), (stack, 0x4, 4), (const, 0x200000000...` | Direct function call |
| 27 | `0x149258e` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x149258e` | **INDIRECT** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x149258e` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x149258e` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x149258e` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x149258e` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x149258e` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x149258e` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x149258e` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x149258e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x1492596` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 38 | `0x1492596` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x1492596` | **MULTIEQUAL** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4), (ram, 0x100110f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x1492596` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x1492596` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x1492596` | **MULTIEQUAL** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (ram, 0x10014990, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x1492596` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x1492596` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x1492596` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x1492596` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x1492596` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x1492598` | **INT_ADD** | `(unique, 0x10000132, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 49 | `0x1492598` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x149259a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000136, 4)` | Load value from memory address |
| 51 | `0x149259a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 52 | `0x149259a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 53 | `0x149259a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x149259a` | **CAST** | `(unique, 0x10000136, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x149259e` | **CBRANCH** | `` | `(ram, 0x149266b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x14925b0` | **COPY** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x14925b3` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x14925b9` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 59 | `0x14925b9` | **CBRANCH** | `` | `(ram, 0x14926b2, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x14925bf` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 61 | `0x14925bf` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x14925bf` | **MULTIEQUAL** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4), (ram, 0x100110f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x14925bf` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x14925bf` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x14925bf` | **MULTIEQUAL** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (ram, 0x10014990, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x14925bf` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x14925bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x14925bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x14925bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x14925bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x14925bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x14925c2` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x1000013a, 4), (unique, 0x1000013e, 4)` | Integer subtraction |
| 73 | `0x14925c2` | **CAST** | `(unique, 0x1000013a, 4)` | `(stack, 0xfffffffffffffbf0, 4)` | Type cast without changing bit representation |
| 74 | `0x14925c2` | **CAST** | `(unique, 0x1000013e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x14925c8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x14925c8` | **COPY** | `(unique, 0x10000116, 4)` | `(stack, 0xfffffffffffffbf0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x14925cb` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (register, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 78 | `0x14925cb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x14925cb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x14925cb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x14925cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x14925cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(unique, 0x10000116, 4), (unique, 0x1000011a, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x14925cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x14925d1` | **CBRANCH** | `` | `(ram, 0x14925f8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 85 | `0x14925d1` | **COPY** | `(unique, 0x1000011e, 4)` | `(stack, 0xfffffffffffffbf0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x14925d6` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x14925d9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffbf0, 4)` | Load value from memory address |
| | | | | | |
| 88 | `0x14925db` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 89 | `0x14925dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x14925df` | **CBRANCH** | `` | `(ram, 0x14925e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x14925e1` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 92 | `0x14925e4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xd, 1)` | Store value to memory address |
| 93 | `0x14925e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x14925e7` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x14925e8` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 96 | `0x14925e9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x14925e9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x14925e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x14925e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x14925ec` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 101 | `0x14925ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x14925ee` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x14925ef` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 104 | `0x14925f6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x400, 4)` | Signed integer less-than (<) |
| 105 | `0x14925f6` | **CBRANCH** | `` | `(ram, 0x14925cb, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 106 | `0x14925f6` | **COPY** | `(unique, 0x1000011a, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x14925f8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x14925f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x14925f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(unique, 0x1000011e, 4), (unique, 0x1000011a, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x14925f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x14925fa` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 112 | `0x14925fd` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x10000142, 4), (unique, 0x10000146, 4)` | Integer subtraction |
| 113 | `0x14925fd` | **CAST** | `(unique, 0x10000142, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 114 | `0x14925fd` | **CAST** | `(unique, 0x10000146, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x1492601` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffbe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 116 | `0x1492606` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0x149260a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 118 | `0x149260c` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 119 | `0x149260c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 120 | `0x149260c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x149260f` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100110f0, 4), (unique, 0x17200, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 122 | `0x149260f` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x149260f` | **INDIRECT** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x149260f` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x149260f` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x149260f` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x149260f` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x149260f` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x149260f` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x149260f` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x149260f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x1492615` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x1492617` | **CBRANCH** | `` | `(ram, 0x1492638, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x149261c` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbe...` | Integer addition |
| | | | | | |
| 135 | `0x1492621` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0xfffffffffffffbe8, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 136 | `0x1492621` | **CBRANCH** | `` | `(ram, 0x1492644, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x1492626` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x1000014e, 4), (unique, 0x10000152, 4)` | Integer subtraction |
| 138 | `0x1492626` | **CAST** | `(unique, 0x1000014e, 4)` | `(stack, 0xfffffffffffffbf0, 4)` | Type cast without changing bit representation |
| 139 | `0x1492626` | **CAST** | `(unique, 0x10000152, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x149262e` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (unique, 0x10000156, 4)` | Unsigned integer less-than-or-equal (<=) |
| 141 | `0x149262e` | **CAST** | `(unique, 0x10000156, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x1492634` | **CBRANCH** | `` | `(ram, 0x14925bf, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x1492638` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001104c, 4)` | Indirect (virtual/computed) function call |
| 144 | `0x1492638` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1492638` | **INDIRECT** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1492638` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1492638` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1492638` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1492638` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1492638` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1492638` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1492638` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x1492646` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x1492646` | **MULTIEQUAL** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4), (ram, 0x100110f0, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x1492646` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x1492646` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x1492646` | **MULTIEQUAL** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (ram, 0x10014990, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x1492646` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x1492646` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4), (stack, 0x4, 4), (re...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x1492646` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x1492646` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x1492646` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x1492646` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 164 | `0x1492649` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 165 | `0x149264b` | **CBRANCH** | `` | `(ram, 0x14926dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x1492651` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 167 | `0x1492657` | **CBRANCH** | `` | `(ram, 0x14926b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x149265c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x1492662` | **CBRANCH** | `` | `(ram, 0x14926a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x149266c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffbe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x149267c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 172 | `0x149267e` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100110f0, 4), (unique, 0x17200, 4), (stack, 0x8, ...` | Indirect (virtual/computed) function call |
| 173 | `0x149267e` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x149267e` | **INDIRECT** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x149267e` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x149267e` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x149267e` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x149267e` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x149267e` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x149267e` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x149267e` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x149267e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x1492684` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 184 | `0x1492686` | **CBRANCH** | `` | `(ram, 0x1492696, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x149268b` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x1492691` | **COPY** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x1492694` | **BRANCH** | `` | `(ram, 0x1492646, 1)` | Unconditional jump to target address |
| | | | | | |
| 188 | `0x1492696` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001104c, 4)` | Indirect (virtual/computed) function call |
| 189 | `0x1492696` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1492696` | **INDIRECT** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x1492696` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1492696` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1492696` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x1492696` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1492696` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x1492696` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x1492696` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x14926a2` | **BRANCH** | `` | `(ram, 0x1492646, 1)` | Unconditional jump to target address |
| | | | | | |
| 199 | `0x14926aa` | **CALL** | `` | `(ram, 0x1492e02, 8), (stack, 0x4, 4)` | Direct function call |
| 200 | `0x14926aa` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x14926aa` | **INDIRECT** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x14926aa` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x14926aa` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x14926aa` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x14926aa` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x14926aa` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x14926aa` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x14926aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x14926b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 210 | `0x14926b2` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x14926b2` | **MULTIEQUAL** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4), (ram, 0x100110f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x14926b2` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x14926b2` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x14926b2` | **MULTIEQUAL** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (ram, 0x10014990, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x14926b2` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 216 | `0x14926b4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 217 | `0x14926b4` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 218 | `0x14926b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 219 | `0x14926b4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 220 | `0x14926b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 221 | `0x14926b4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x14926b9` | **CBRANCH** | `` | `(ram, 0x14926ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x14926c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000015e, 4)` | Load value from memory address |
| 224 | `0x14926c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1a, 1)` | Integer equality comparison (==) |
| 225 | `0x14926c1` | **CAST** | `(unique, 0x1000015e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x14926c4` | **CBRANCH** | `` | `(ram, 0x149257e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x14926dc` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbe...` | Integer subtraction |
| | | | | | |
| 228 | `0x14926f5` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 229 | `0x14926f5` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 230 | `0x14926f5` | **COPY** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4)` | Direct copy/assignment of a value |
| 231 | `0x14926f5` | **COPY** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |
| 232 | `0x14926f5` | **COPY** | `(ram, 0x1001498c, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 233 | `0x14926f5` | **COPY** | `(ram, 0x10014990, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 234 | `0x14926f5` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 235 | `0x14926f5` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 236 | `0x14926f5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 237 | `0x14926f5` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 238 | `0x14926f5` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 239 | `0x14926f5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 240 | `0x14926f5` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x149270a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 242 | `0x149270a` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 243 | `0x149270a` | **COPY** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4)` | Direct copy/assignment of a value |
| 244 | `0x149270a` | **COPY** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |
| 245 | `0x149270a` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 246 | `0x149270a` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 247 | `0x149270a` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 248 | `0x149270a` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 249 | `0x149270a` | **COPY** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4)` | Direct copy/assignment of a value |
| 250 | `0x149270a` | **COPY** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |
| 251 | `0x149270a` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 252 | `0x149270a` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 253 | `0x149270a` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 254 | `0x149270a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 255 | `0x149270a` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 256 | `0x149270a` | **COPY** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4)` | Direct copy/assignment of a value |
| 257 | `0x149270a` | **COPY** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |
| 258 | `0x149270a` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 259 | `0x149270a` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 260 | `0x149270a` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 261 | `0x149270a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 262 | `0x149270a` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 263 | `0x149270a` | **COPY** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4)` | Direct copy/assignment of a value |
| 264 | `0x149270a` | **COPY** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |
| 265 | `0x149270a` | **COPY** | `(ram, 0x1001498c, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| 266 | `0x149270a` | **COPY** | `(ram, 0x10014990, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 267 | `0x149270a` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 268 | `0x149270a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 269 | `0x149270a` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 270 | `0x149270a` | **COPY** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4)` | Direct copy/assignment of a value |
| 271 | `0x149270a` | **COPY** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |
| 272 | `0x149270a` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 273 | `0x149270a` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 274 | `0x149270a` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 275 | `0x149270a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 276 | `0x149270a` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 277 | `0x149270a` | **COPY** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4)` | Direct copy/assignment of a value |
| 278 | `0x149270a` | **COPY** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |
| 279 | `0x149270a` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 280 | `0x149270a` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 281 | `0x149270a` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 282 | `0x149270a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 283 | `0x149270a` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 284 | `0x149270a` | **COPY** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4)` | Direct copy/assignment of a value |
| 285 | `0x149270a` | **COPY** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |
| 286 | `0x149270a` | **COPY** | `(ram, 0x1001498c, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 287 | `0x149270a` | **COPY** | `(ram, 0x10014990, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 288 | `0x149270a` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 289 | `0x149270a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |