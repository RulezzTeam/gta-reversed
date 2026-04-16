# P-code Listing: `FUN_0076f0c6`

> **Function:** `FUN_0076f0c6` | **Entry:** `0x76f0c6` | **Total ops:** 49

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0076eb84` | `0x76eb84` | — | [method.md](../FUN_0076eb84_0x76eb84/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| char * | char | — |
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76f0cf` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x76f0cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x76f0cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x76f0d2` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 4 | `0x76f0d7` | **CBRANCH** | `` | `(ram, 0x76f13a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x76f0d9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 6 | `0x76f0d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x76f0dc` | **CBRANCH** | `` | `(ram, 0x76f13a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x76f0df` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x76f0e1` | **COPY** | `(unique, 0x10000040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x76f0e3` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000034, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x76f0e6` | **BRANCH** | `` | `(ram, 0x76f106, 1)` | Unconditional jump to target address |
| 12 | `0x76f0e6` | **COPY** | `(unique, 0x10000046, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x76f0e8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x76f0ed` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x2f, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 15 | `0x76f0ed` | **CBRANCH** | `` | `(ram, 0x76f10a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x76f0f2` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x38, 1)` | Signed integer less-than (<) |
| 17 | `0x76f0f2` | **CBRANCH** | `` | `(ram, 0x76f10a, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x76f0f4` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0xe0000000, 4)` | Bitwise AND |
| 19 | `0x76f0f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x76f0f9` | **CBRANCH** | `` | `(ram, 0x76f0fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x76f0fd` | **COPY** | `(unique, 0x1000003f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x76f0fe` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 23 | `0x76f0fe` | **MULTIEQUAL** | `(unique, 0x1000003e, 1)` | `(unique, 0x1000003c, 1), (unique, 0x1000003f, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x76f101` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 25 | `0x76f101` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 26 | `0x76f101` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| | | | | | |
| 27 | `0x76f106` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 28 | `0x76f106` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x76f106` | **MULTIEQUAL** | `(unique, 0x10000034, 4)` | `(unique, 0x10000046, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x76f106` | **MULTIEQUAL** | `(unique, 0x1000003c, 1)` | `(unique, 0x10000040, 1), (unique, 0x1000003e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x76f108` | **CBRANCH** | `` | `(ram, 0x76f0e8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x76f10d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x76f10f` | **CBRANCH** | `` | `(ram, 0x76f113, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x76f111` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 35 | `0x76f115` | **CBRANCH** | `` | `(ram, 0x76f133, 1), (unique, 0x1000003c, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x76f124` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 37 | `0x76f128` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 38 | `0x76f128` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x76f128` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x76f12b` | **CALL** | `` | `(ram, 0x76eb84, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 41 | `0x76f12b` | **COPY** | `(unique, 0x10000042, 4)` | `(const, 0x877ca4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x76f135` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000052, 4), (unique, 0x10000056, 4)` | Integer subtraction |
| 43 | `0x76f135` | **CAST** | `(unique, 0x10000052, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 44 | `0x76f135` | **CAST** | `(unique, 0x10000056, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x76f138` | **BRANCH** | `` | `(ram, 0x76f13c, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x76f13a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x76f13c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x76f13f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |