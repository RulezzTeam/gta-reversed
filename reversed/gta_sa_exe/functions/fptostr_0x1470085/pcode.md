# P-code Listing: `__fptostr`

> **Function:** `__fptostr` | **Entry:** `0x1470085` | **Total ops:** 65

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strlen` | `0x1467d0c` | — | [method.md](../strlen_0x1467d0c/method.md) | No |
| `FUN_014691dc` | `0x14691dc` | — | [method.md](../FUN_014691dc_0x14691dc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| typedef STRFLT _strflt * | typedef STRFLT _strflt | — |
| char | char | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1470085` | **COPY** | `(unique, 0x10000047, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x147008b` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(stack, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| 2 | `0x147008b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x147008b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x1470099` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x147009c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x30, 1)` | Store value to memory address |
| | | | | | |
| 6 | `0x14700a1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000057, 4)` | Signed integer less-than (<) |
| 7 | `0x14700a1` | **CBRANCH** | `` | `(ram, 0x14700c2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x14700a1` | **COPY** | `(unique, 0x1000004f, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 9 | `0x14700a1` | **CAST** | `(unique, 0x10000057, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x14700a3` | **COPY** | `(stack, 0x4, 4)` | `(unique, 0x1000005b, 4)` | Direct copy/assignment of a value |
| 11 | `0x14700a3` | **CAST** | `(unique, 0x1000005b, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x14700a6` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x14700a8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 14 | `0x14700a8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000004f, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x14700a8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x14700a8` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x14700aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x14700ac` | **CBRANCH** | `` | `(ram, 0x14700b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x14700b1` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x14700b2` | **BRANCH** | `` | `(ram, 0x14700b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x14700b6` | **COPY** | `(register, 0x8, 1)` | `(const, 0x30, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x14700b7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 1)` | Store value to memory address |
| 23 | `0x14700b7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x14700b7` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x14700b9` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x14700ba` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x14700ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x14700bd` | **CBRANCH** | `` | `(ram, 0x14700a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x14700c2` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000005f, 4)` | Signed integer less-than (<) |
| 30 | `0x14700c2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000004f, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x14700c2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x14700c2` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0x8, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x14700c2` | **CAST** | `(unique, 0x1000005f, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x14700c4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 35 | `0x14700c7` | **CBRANCH** | `` | `(ram, 0x14700db, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x14700c9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x14700cc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x34, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 38 | `0x14700cc` | **CBRANCH** | `` | `(ram, 0x14700db, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x14700d0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x30, 1)` | Store value to memory address |
| | | | | | |
| 40 | `0x14700d3` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x14700d3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x14700d4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 43 | `0x14700d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x39, 1)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x14700d7` | **CBRANCH** | `` | `(ram, 0x14700d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x14700d9` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 46 | `0x14700d9` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Integer addition |
| 47 | `0x14700d9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| | | | | | |
| 48 | `0x14700db` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000047, 4)` | Load value from memory address |
| 49 | `0x14700db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x31, 1)` | Integer equality comparison (==) |
| 50 | `0x14700db` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x14700de` | **CBRANCH** | `` | `(ram, 0x14700e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x14700e0` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 53 | `0x14700e0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x14700e0` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 55 | `0x14700e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 56 | `0x14700e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x14700e3` | **BRANCH** | `` | `(ram, 0x14700f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x14700e6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467d0c, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 59 | `0x14700eb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 60 | `0x14700ef` | **CALL** | `(unique, 0x10000063, 4)` | `(ram, 0x14691dc, 8), (unique, 0x10000047, 4), (unique, 0x...` | Direct function call |
| 61 | `0x14700ef` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x14700f7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x14700fb` | **RETURN** | `` | `(const, 0x0, 4), (unique, 0x1000006b, 4)` | Return from current function |
| 64 | `0x14700fb` | **CAST** | `(unique, 0x1000006b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |