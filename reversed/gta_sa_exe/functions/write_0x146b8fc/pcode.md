# P-code Listing: `__write`

> **Function:** `__write` | **Entry:** `0x146b8fc` | **Total ops:** 234

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__lseeki64` | `0x146ef60` | — | [method.md](../lseeki64_0x146ef60/method.md) | No |
| `?` | `(const, 0x60fa80f8, 4)` | — | — | Yes |
| `?` | `(const, 0x7240774, 4)` | — | — | Yes |
| `__dosmaperr` | `0x146e6a1` | — | [method.md](../dosmaperr_0x146e6a1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |
| uint | uint | — |
| char * | char | — |
| byte | byte | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146b910` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000012a, 4), (ram, 0x427c44, 4)` | Unsigned integer less-than (<) |
| 1 | `0x146b910` | **CAST** | `(unique, 0x1000012a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x146b91d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x83000005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x146b924` | **CBRANCH** | `` | `(ram, 0x146bac2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x146b92c` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 5 | `0x146b92f` | **PTRSUB** | `(unique, 0x100000f4, 4)` | `(const, 0x0, 4), (const, 0x427c60, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x146b92f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f4, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x146b936` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x146b93a` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 9 | `0x146b93d` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 10 | `0x146b940` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 11 | `0x146b940` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 12 | `0x146b940` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 13 | `0x146b940` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x146b944` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000de, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x146b944` | **INT_AND** | `(unique, 0x100000de, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 16 | `0x146b949` | **CBRANCH** | `` | `(ram, 0x146bac2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x146b951` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x146b957` | **COPY** | `(stack, 0xfffffffffffffbec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x146b95a` | **COPY** | `(stack, 0xfffffffffffffbe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x146b95d` | **CBRANCH** | `` | `(ram, 0x146b966, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x146b966` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 22 | `0x146b966` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x146b968` | **CBRANCH** | `` | `(ram, 0x146b977, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x146b96f` | **CALL** | `` | `(ram, 0x146ef60, 8), (stack, 0x4, 4), (const, 0x200000000...` | Direct function call |
| 25 | `0x146b96f` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x146b96f` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x146b96f` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x146b96f` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x146b96f` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x146b96f` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x146b96f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x146b977` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 33 | `0x146b977` | **MULTIEQUAL** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (ram, 0x4276b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x146b977` | **MULTIEQUAL** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (ram, 0x4276b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x146b977` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x146b977` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x146b977` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x146b977` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x146b977` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x146b979` | **INT_ADD** | `(unique, 0x10000132, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 41 | `0x146b979` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x146b97b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000136, 4)` | Load value from memory address |
| 43 | `0x146b97b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 44 | `0x146b97b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 45 | `0x146b97b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x146b97b` | **CAST** | `(unique, 0x10000136, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x146b97f` | **CBRANCH** | `` | `(ram, 0x146ba4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x146b991` | **COPY** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x146b994` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x146b99a` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x146b99a` | **CBRANCH** | `` | `(ram, 0x146ba93, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x146b9a0` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x146b9a0` | **MULTIEQUAL** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (ram, 0x4276b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x146b9a0` | **MULTIEQUAL** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (ram, 0x4276b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x146b9a0` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x146b9a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x146b9a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x146b9a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x146b9a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x146b9a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x146b9a3` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x1000013a, 4), (unique, 0x1000013e, 4)` | Integer subtraction |
| 62 | `0x146b9a3` | **CAST** | `(unique, 0x1000013a, 4)` | `(stack, 0xfffffffffffffbf0, 4)` | Type cast without changing bit representation |
| 63 | `0x146b9a3` | **CAST** | `(unique, 0x1000013e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x146b9a9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x146b9a9` | **COPY** | `(unique, 0x1000011a, 4)` | `(stack, 0xfffffffffffffbf0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x146b9ac` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (register, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 67 | `0x146b9ac` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x146b9ac` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x146b9ac` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x146b9ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x146b9ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(unique, 0x1000011a, 4), (unique, 0x1000011e, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x146b9ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x146b9b2` | **CBRANCH** | `` | `(ram, 0x146b9d9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 74 | `0x146b9b2` | **COPY** | `(unique, 0x10000122, 4)` | `(stack, 0xfffffffffffffbf0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x146b9b7` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x146b9ba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffbf0, 4)` | Load value from memory address |
| | | | | | |
| 77 | `0x146b9bc` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 78 | `0x146b9bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x146b9c0` | **CBRANCH** | `` | `(ram, 0x146b9ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x146b9c2` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 81 | `0x146b9c5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xd, 1)` | Store value to memory address |
| 82 | `0x146b9c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x146b9c8` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x146b9c9` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 85 | `0x146b9ca` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x146b9ca` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x146b9ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x146b9ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x146b9cd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 90 | `0x146b9cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x146b9cf` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x146b9d0` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 93 | `0x146b9d7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x400, 4)` | Signed integer less-than (<) |
| 94 | `0x146b9d7` | **CBRANCH** | `` | `(ram, 0x146b9ac, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 95 | `0x146b9d7` | **COPY** | `(unique, 0x1000011e, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x146b9d9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x146b9d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x146b9d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(unique, 0x10000122, 4), (unique, 0x1000011e, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x146b9d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x146b9db` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x146b9de` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x10000142, 4), (unique, 0x10000146, 4)` | Integer subtraction |
| 102 | `0x146b9de` | **CAST** | `(unique, 0x10000142, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 103 | `0x146b9de` | **CAST** | `(unique, 0x10000146, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x146b9e2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffbe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x146b9e7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x146b9eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 107 | `0x146b9ed` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 108 | `0x146b9ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 109 | `0x146b9ed` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x146b9f0` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x60fa80f8, 4), (unique, 0x17200, 4), (unique, 0x...` | Indirect (virtual/computed) function call |
| 111 | `0x146b9f0` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x146b9f0` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x146b9f0` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x146b9f0` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x146b9f0` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x146b9f0` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x146b9f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x146b9f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x146b9f8` | **CBRANCH** | `` | `(ram, 0x146ba19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x146b9fd` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbe...` | Integer addition |
| | | | | | |
| 121 | `0x146ba02` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0xfffffffffffffbe8, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 122 | `0x146ba02` | **CBRANCH** | `` | `(ram, 0x146ba25, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x146ba07` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x1000014e, 4), (unique, 0x10000152, 4)` | Integer subtraction |
| 124 | `0x146ba07` | **CAST** | `(unique, 0x1000014e, 4)` | `(stack, 0xfffffffffffffbf0, 4)` | Type cast without changing bit representation |
| 125 | `0x146ba07` | **CAST** | `(unique, 0x10000152, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x146ba0f` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (unique, 0x10000156, 4)` | Unsigned integer less-than-or-equal (<=) |
| 127 | `0x146ba0f` | **CAST** | `(unique, 0x10000156, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x146ba15` | **CBRANCH** | `` | `(ram, 0x146b9a0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x146ba19` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x7240774, 4)` | Indirect (virtual/computed) function call |
| 130 | `0x146ba19` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x146ba19` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x146ba19` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x146ba19` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x146ba19` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x146ba19` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x146ba27` | **MULTIEQUAL** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (ram, 0x4276b0, 4), (ram, 0x4276b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x146ba27` | **MULTIEQUAL** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (ram, 0x4276b4, 4), (ram, 0x4276b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x146ba27` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4), (ram, 0x427c44, 4...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x146ba27` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4), (stack, 0x4, 4), (re...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x146ba27` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x146ba27` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x146ba27` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x146ba27` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x146ba2a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 145 | `0x146ba2c` | **CBRANCH** | `` | `(ram, 0x146babd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x146ba32` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 147 | `0x146ba38` | **CBRANCH** | `` | `(ram, 0x146ba93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x146ba3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x146ba43` | **CBRANCH** | `` | `(ram, 0x146ba85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x146ba4d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffbe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 151 | `0x146ba5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 152 | `0x146ba5f` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x60fa80f8, 4), (unique, 0x17200, 4), (stack, 0x8...` | Indirect (virtual/computed) function call |
| 153 | `0x146ba5f` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x146ba5f` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x146ba5f` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x146ba5f` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x146ba5f` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x146ba5f` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x146ba5f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x146ba65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 161 | `0x146ba67` | **CBRANCH** | `` | `(ram, 0x146ba77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x146ba6c` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x146ba72` | **COPY** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x146ba75` | **BRANCH** | `` | `(ram, 0x146ba27, 1)` | Unconditional jump to target address |
| | | | | | |
| 165 | `0x146ba77` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x7240774, 4)` | Indirect (virtual/computed) function call |
| 166 | `0x146ba77` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x146ba77` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x146ba77` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x146ba77` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x146ba77` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x146ba77` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x146ba83` | **BRANCH** | `` | `(ram, 0x146ba27, 1)` | Unconditional jump to target address |
| | | | | | |
| 173 | `0x146ba8b` | **CALL** | `` | `(ram, 0x146e6a1, 8), (stack, 0x4, 4)` | Direct function call |
| 174 | `0x146ba8b` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x146ba8b` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x146ba8b` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x146ba8b` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x146ba8b` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x146ba8b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x146ba93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 181 | `0x146ba93` | **MULTIEQUAL** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (ram, 0x4276b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x146ba93` | **MULTIEQUAL** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (ram, 0x4276b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x146ba93` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 184 | `0x146ba95` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 185 | `0x146ba95` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 186 | `0x146ba95` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 187 | `0x146ba95` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 188 | `0x146ba95` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 189 | `0x146ba95` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x146ba9a` | **CBRANCH** | `` | `(ram, 0x146baab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x146baa2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000015e, 4)` | Load value from memory address |
| 192 | `0x146baa2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1a, 1)` | Integer equality comparison (==) |
| 193 | `0x146baa2` | **CAST** | `(unique, 0x1000015e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x146baa5` | **CBRANCH** | `` | `(ram, 0x146b95f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x146babd` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbe...` | Integer subtraction |
| | | | | | |
| 196 | `0x146bad6` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 197 | `0x146bad6` | **COPY** | `(ram, 0x4276b0, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 198 | `0x146bad6` | **COPY** | `(ram, 0x4276b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 199 | `0x146bad6` | **COPY** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |
| 200 | `0x146bad6` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 201 | `0x146bad6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 202 | `0x146bad6` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 203 | `0x146bad6` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 204 | `0x146bad6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 205 | `0x146bad6` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x146baeb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 207 | `0x146baeb` | **COPY** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4)` | Direct copy/assignment of a value |
| 208 | `0x146baeb` | **COPY** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4)` | Direct copy/assignment of a value |
| 209 | `0x146baeb` | **COPY** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |
| 210 | `0x146baeb` | **COPY** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4)` | Direct copy/assignment of a value |
| 211 | `0x146baeb` | **COPY** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4)` | Direct copy/assignment of a value |
| 212 | `0x146baeb` | **COPY** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |
| 213 | `0x146baeb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 214 | `0x146baeb` | **COPY** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4)` | Direct copy/assignment of a value |
| 215 | `0x146baeb` | **COPY** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4)` | Direct copy/assignment of a value |
| 216 | `0x146baeb` | **COPY** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |
| 217 | `0x146baeb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 218 | `0x146baeb` | **COPY** | `(ram, 0x4276b0, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| 219 | `0x146baeb` | **COPY** | `(ram, 0x4276b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 220 | `0x146baeb` | **COPY** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |
| 221 | `0x146baeb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 222 | `0x146baeb` | **COPY** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4)` | Direct copy/assignment of a value |
| 223 | `0x146baeb` | **COPY** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4)` | Direct copy/assignment of a value |
| 224 | `0x146baeb` | **COPY** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |
| 225 | `0x146baeb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 226 | `0x146baeb` | **COPY** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4)` | Direct copy/assignment of a value |
| 227 | `0x146baeb` | **COPY** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4)` | Direct copy/assignment of a value |
| 228 | `0x146baeb` | **COPY** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |
| 229 | `0x146baeb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 230 | `0x146baeb` | **COPY** | `(ram, 0x4276b0, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 231 | `0x146baeb` | **COPY** | `(ram, 0x4276b4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 232 | `0x146baeb` | **COPY** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |
| 233 | `0x146baeb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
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