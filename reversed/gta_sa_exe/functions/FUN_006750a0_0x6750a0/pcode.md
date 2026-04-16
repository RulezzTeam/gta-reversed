# P-code Listing: `FUN_006750a0`

> **Function:** `FUN_006750a0` | **Entry:** `0x6750a0` | **Total ops:** 85

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_004075a5` | `0x594970` | — | [method.md](../thunk_FUN_004075a5_0x594970/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6750a4` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(stack, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 1 | `0x6750a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6750a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6750b6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 4 | `0x6750b6` | **CBRANCH** | `` | `(ram, 0x6750cf, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x6750bb` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x10, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 6 | `0x6750bb` | **CBRANCH** | `` | `(ram, 0x6750cf, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x6750bd` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x6750cd` | **BRANCH** | `` | `(ram, 0x6750df, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x6750cf` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x5a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x6750df` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 11 | `0x6750df` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x6750df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6750e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 14 | `0x6750e8` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 15 | `0x6750e8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x675106` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 17 | `0x675106` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x675111` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 19 | `0x675111` | **CBRANCH** | `` | `(ram, 0x67515c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 20 | `0x675111` | **COPY** | `(unique, 0x1000010c, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x675113` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 22 | `0x675120` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 23 | `0x675125` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Signed integer less-than (<) |
| 24 | `0x675125` | **CBRANCH** | `` | `(ram, 0x675138, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 25 | `0x675125` | **COPY** | `(unique, 0x1000011c, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x675129` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x594970, 8), (const, 0x3, 4), (unique, 0x6600, 4),...` | Direct function call |
| 27 | `0x675129` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000011c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x67512e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x675130` | **CBRANCH** | `` | `(ram, 0x67514f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x675134` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x675136` | **BRANCH** | `` | `(ram, 0x675147, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x67513a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x594970, 8), (const, 0x4, 4), (unique, 0x6600, 4),...` | Direct function call |
| 33 | `0x67513a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000011c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x67513f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x675141` | **CBRANCH** | `` | `(ram, 0x67514f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x675145` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x675147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x675147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x67514a` | **CALL** | `` | `(ram, 0x594970, 8), (stack, 0xffffffffffffffd0, 4), (uniq...` | Direct function call |
| 40 | `0x67514a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x67514f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x675153` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (const, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 43 | `0x67515a` | **BRANCH** | `` | `(ram, 0x675160, 1)` | Unconditional jump to target address |
| 44 | `0x67515a` | **COPY** | `(unique, 0x10000110, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x675160` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x675160` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 47 | `0x675160` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000110, 4), (unique, 0x1000010c, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x675160` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x675163` | **CBRANCH** | `` | `(ram, 0x675216, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x675171` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000128, 4), (register, 0x18, 4)` | Integer addition |
| 51 | `0x675171` | **CAST** | `(unique, 0x10000128, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x675175` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 53 | `0x675175` | **CBRANCH** | `` | `(ram, 0x67518d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x67517a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 55 | `0x675181` | **CALL** | `` | `(ram, 0x594970, 8), (const, 0x1, 4), (unique, 0x6600, 4),...` | Direct function call |
| 56 | `0x675181` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x675186` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (const, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 58 | `0x67518d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x67518d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 60 | `0x67518d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x675190` | **CBRANCH** | `` | `(ram, 0x675216, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x67519e` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x1000012c, 4), (register, 0x18, 4)` | Integer addition |
| 63 | `0x67519e` | **CAST** | `(unique, 0x1000012c, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x6751a2` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 65 | `0x6751a2` | **CBRANCH** | `` | `(ram, 0x6751e0, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x6751a7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 67 | `0x6751ae` | **CALL** | `` | `(ram, 0x594970, 8), (const, 0x5, 4), (unique, 0x6600, 4),...` | Direct function call |
| | | | | | |
| 68 | `0x6751b3` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 69 | `0x6751d1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 70 | `0x6751db` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x1388, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 71 | `0x6751dd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 72 | `0x6751e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x6751e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x6751e3` | **CBRANCH** | `` | `(ram, 0x675216, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x6751e8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 76 | `0x6751ef` | **CALL** | `` | `(ram, 0x594970, 8), (const, 0x1, 4), (unique, 0x6600, 4),...` | Direct function call |
| | | | | | |
| 77 | `0x6751f4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (const, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 78 | `0x6751fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x6751fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x6751fe` | **CBRANCH** | `` | `(ram, 0x675216, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x675203` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 82 | `0x67520a` | **CALL** | `` | `(ram, 0x594970, 8), (const, 0x2, 4), (unique, 0x6600, 4),...` | Direct function call |
| | | | | | |
| 83 | `0x67520f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (const, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 84 | `0x67521d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |