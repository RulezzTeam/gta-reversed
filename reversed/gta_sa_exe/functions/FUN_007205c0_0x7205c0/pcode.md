# P-code Listing: `FUN_007205c0`

> **Function:** `FUN_007205c0` | **Entry:** `0x7205c0` | **Total ops:** 70

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7205c0` | **COPY** | `(unique, 0x10000017, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7205c6` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc79bfe, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x7205cb` | **BRANCH** | `` | `(ram, 0x7205d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 3 | `0x7205d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 4 | `0x7205d0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x7205d0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x7205d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x7205d4` | **CBRANCH** | `` | `(ram, 0x7205e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7205d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x7205d7` | **CBRANCH** | `` | `(ram, 0x72062f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7205d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffff6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7205d9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000033, 4)` | Load value from memory address |
| 12 | `0x7205d9` | **CAST** | `(unique, 0x10000033, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7205dc` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0xa300, 4), (unique, 0x10000017, 4)` | Unsigned integer less-than (<) |
| 14 | `0x7205dc` | **CBRANCH** | `` | `(ram, 0x72062f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x7205de` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x7205de` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x7205e1` | **BRANCH** | `` | `(ram, 0x72062f, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x7205e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7205e3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x7205e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x7205e8` | **CBRANCH** | `` | `(ram, 0x72062f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x7205ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7205ea` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000001b, 4)` | Load value from memory address |
| 24 | `0x7205ea` | **CAST** | `(unique, 0x1000001b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7205ef` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x2, 1)` | Store value to memory address |
| 26 | `0x7205ef` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x7205f2` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Signed integer less-than (<) |
| 28 | `0x7205f2` | **CBRANCH** | `` | `(ram, 0x720605, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x7205f4` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000017, 4), (const, 0x9c4, 4)` | Integer addition |
| | | | | | |
| 30 | `0x7205fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffff2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7205fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000002b, 4), (unique, 0x68...` | Store value to memory address |
| 32 | `0x7205fa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7205fa` | **CAST** | `(unique, 0x1000002b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7205fd` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000017, 4), (const, 0x1388, 4)` | Integer addition |
| | | | | | |
| 35 | `0x720603` | **BRANCH** | `` | `(ram, 0x72062c, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x720605` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x720605` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000001f, 4)` | Load value from memory address |
| 38 | `0x720605` | **CAST** | `(unique, 0x1000001f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x72060a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17100, 2), (const, 0x9, 2)` | Signed integer less-than (<) |
| 40 | `0x72060a` | **CBRANCH** | `` | `(ram, 0x72061d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x72060c` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000017, 4), (const, 0x1388, 4)` | Integer addition |
| | | | | | |
| 42 | `0x720612` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffff2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x720612` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000027, 4), (unique, 0x68...` | Store value to memory address |
| 44 | `0x720612` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x720612` | **CAST** | `(unique, 0x10000027, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x720615` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000017, 4), (const, 0x2710, 4)` | Integer addition |
| | | | | | |
| 47 | `0x72061b` | **BRANCH** | `` | `(ram, 0x72062c, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x72061d` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000017, 4), (const, 0x2710, 4)` | Integer addition |
| | | | | | |
| 49 | `0x720623` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffff2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x720623` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000023, 4), (unique, 0x68...` | Store value to memory address |
| 51 | `0x720623` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x720623` | **CAST** | `(unique, 0x10000023, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x720626` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000017, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 54 | `0x72062c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffff6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x72062c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000002f, 4), (register, 0x...` | Store value to memory address |
| 56 | `0x72062c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6800, 4), (unique, 0x6800, 4), (unique, 0x6800...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x72062c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x72062c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x72062c` | **CAST** | `(unique, 0x1000002f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x72062f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0x72062f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 62 | `0x72062f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x72062f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x720633` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x158, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x72063d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000037, 4), (const, 0xc7c6fe, 4)` | Signed integer less-than (<) |
| 66 | `0x72063d` | **CBRANCH** | `` | `(ram, 0x7205d0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 67 | `0x72063d` | **CAST** | `(unique, 0x10000037, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x72063f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 69 | `0x72063f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |