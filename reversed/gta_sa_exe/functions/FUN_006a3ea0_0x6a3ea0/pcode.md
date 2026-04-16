# P-code Listing: `FUN_006a3ea0`

> **Function:** `FUN_006a3ea0` | **Entry:** `0x6a3ea0` | **Total ops:** 190

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00401ccb` | `0x401ccb` | — | [method.md](../FUN_00401ccb_0x401ccb/method.md) | No |
| `FUN_004aa3f0` | `0x4aa3f0` | — | [method.md](../FUN_004aa3f0_0x4aa3f0/method.md) | No |
| `FUN_006d3630` | `0x6d3630` | — | [method.md](../FUN_006d3630_0x6d3630/method.md) | No |
| `FUN_006a3bd0` | `0x6a3bd0` | — | [method.md](../FUN_006a3bd0_0x6a3bd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a3ea3` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 1 | `0x6a3ea3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6a3ea3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6a3ea9` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 4 | `0x6a3ea9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x6a3eab` | **CBRANCH** | `` | `(ram, 0x6a3ec9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6a3eae` | **CALL** | `` | `(ram, 0x401ccb, 8)` | Direct function call |
| 7 | `0x6a3eae` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x6a3eae` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6a3eae` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x6a3ecd` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 11 | `0x6a3ecf` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0x4, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 12 | `0x6a3ecf` | **CBRANCH** | `` | `(ram, 0x6a3f22, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x6a3ed1` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(register, 0x4, 4), (const, 0x38c, 4)` | Integer addition |
| 14 | `0x6a3ed1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x6a3ed1` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x80000, 4)` | Bitwise OR |
| 16 | `0x6a3ed1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 17 | `0x6a3ed1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6a3ed1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6a3edb` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(register, 0x4, 4), (const, 0x8a4, 4)` | Integer addition |
| 20 | `0x6a3edb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 21 | `0x6a3edb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6a3edb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x6a3ee5` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(register, 0x4, 4), (const, 0x48a, 4)` | Integer addition |
| 24 | `0x6a3ee5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 25 | `0x6a3ee5` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(stack, 0x4, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x6a3ee5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6a3ee5` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x6a3ee5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x6a3eeb` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(register, 0x4, 4), (const, 0x978, 4)` | Integer addition |
| 30 | `0x6a3eeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x6a3eeb` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x6a3eeb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x6a3ef1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x6a3ef3` | **CBRANCH** | `` | `(ram, 0x6a3f04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x6a3ef5` | **CALL** | `` | `(ram, 0x4aa3f0, 8)` | Direct function call |
| 36 | `0x6a3ef5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x6a3efa` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(register, 0x4, 4), (const, 0x978, 4)` | Integer addition |
| 38 | `0x6a3efa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x6a3efa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6a3efa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6a3f04` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(register, 0x4, 4), (const, 0x97c, 4)` | Integer addition |
| 42 | `0x6a3f04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x6a3f04` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x6a3f04` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x6a3f0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x6a3f0c` | **CBRANCH** | `` | `(ram, 0x6a3f1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x6a3f0e` | **CALL** | `` | `(ram, 0x4aa3f0, 8)` | Direct function call |
| 48 | `0x6a3f0e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x6a3f13` | **INT_ADD** | `(unique, 0x100001ad, 4)` | `(register, 0x4, 4), (const, 0x97c, 4)` | Integer addition |
| 50 | `0x6a3f13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x6a3f13` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6a3f13` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x6a3f1d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x6a3f1f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 55 | `0x6a3f1f` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x6a3f22` | **CBRANCH** | `` | `(ram, 0x6a3f41, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x6a3f24` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(register, 0x4, 4), (const, 0x38c, 4)` | Integer addition |
| 58 | `0x6a3f24` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x6a3f24` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfff7ffff, 4)` | Bitwise AND |
| 60 | `0x6a3f24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 61 | `0x6a3f24` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6a3f24` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x6a3f2e` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(register, 0x4, 4), (const, 0x8a4, 4)` | Integer addition |
| 64 | `0x6a3f2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 65 | `0x6a3f2e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6a3f2e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x6a3f38` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(register, 0x4, 4), (const, 0x48a, 4)` | Integer addition |
| 68 | `0x6a3f38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 69 | `0x6a3f38` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6a3f38` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x6a3f3f` | **BRANCH** | `` | `(ram, 0x6a3eeb, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x6a3f41` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(register, 0x4, 4), (const, 0x8a4, 4)` | Integer addition |
| 73 | `0x6a3f41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x6a3f41` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3f800000, 4)` | Integer inequality comparison (!=) |
| 75 | `0x6a3f41` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x6a3f4b` | **CBRANCH** | `` | `(ram, 0x6a3fc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x6a3f4d` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(register, 0x4, 4), (const, 0x48a, 4)` | Integer addition |
| 78 | `0x6a3f4d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 79 | `0x6a3f4d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x6a3f55` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 81 | `0x6a3f55` | **CBRANCH** | `` | `(ram, 0x6a3fc0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x6a3f57` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 83 | `0x6a3f57` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x6a3f57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x6a3f5a` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 86 | `0x6a3f5c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x18, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x6a3f5e` | **CBRANCH** | `` | `(ram, 0x6a3fa1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x6a3fa1` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(register, 0x4, 4), (const, 0x48a, 4)` | Integer addition |
| 89 | `0x6a3fa1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x6a3fa1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x6a3fa9` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(register, 0x4, 4), (const, 0x8a4, 4)` | Integer addition |
| 92 | `0x6a3fa9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xb58637b...` | Store value to memory address |
| 93 | `0x6a3fa9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6a3fa9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x6a3fb3` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x64, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 96 | `0x6a3fb3` | **CBRANCH** | `` | `(ram, 0x6a3eeb, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x6a3fb9` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 98 | `0x6a3fbb` | **BRANCH** | `` | `(ram, 0x6a3ee5, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x6a3fc0` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(register, 0x4, 4), (const, 0x8a4, 4)` | Integer addition |
| 100 | `0x6a3fc0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 101 | `0x6a3fc0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x6a3fc6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 103 | `0x6a3fd1` | **CBRANCH** | `` | `(ram, 0x6a4075, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x6a3fdd` | **FLOAT_MULT** | `(unique, 0x100000ea, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 105 | `0x6a3fe3` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(register, 0x4, 4), (const, 0x8a4, 4)` | Integer addition |
| 106 | `0x6a3fe3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 107 | `0x6a3fe3` | **FLOAT_SUB** | `(unique, 0x100000ee, 4)` | `(unique, 0xa900, 4), (unique, 0x100000ea, 4)` | Floating-point subtraction |
| 108 | `0x6a3fe3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x6a3fe9` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(register, 0x4, 4), (const, 0x8a4, 4)` | Integer addition |
| 110 | `0x6a3fe9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 111 | `0x6a3fe9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6a3fe9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x6a3fef` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000ee, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| | | | | | |
| 114 | `0x6a3ffa` | **CBRANCH** | `` | `(ram, 0x6a402d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x6a3ffc` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(register, 0x4, 4), (const, 0x48a, 4)` | Integer addition |
| 116 | `0x6a3ffc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 117 | `0x6a3ffc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x6a4002` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x6a4004` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(register, 0x4, 4), (const, 0x8a4, 4)` | Integer addition |
| 120 | `0x6a4004` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x358637b...` | Store value to memory address |
| 121 | `0x6a4004` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6a4004` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x6a400e` | **CBRANCH** | `` | `(ram, 0x6a402d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x6a4010` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(register, 0x4, 4), (const, 0x38c, 4)` | Integer addition |
| 125 | `0x6a4010` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 126 | `0x6a4010` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfff7ffff, 4)` | Bitwise AND |
| 127 | `0x6a4010` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 128 | `0x6a4010` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6a4010` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x6a401e` | **CALL** | `` | `(ram, 0x6d3630, 8), (const, 0xf, 4)` | Direct function call |
| 131 | `0x6a401e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x6a4023` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(register, 0x4, 4), (const, 0x8a4, 4)` | Integer addition |
| 133 | `0x6a4023` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 134 | `0x6a4023` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6a4023` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x6a402d` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 137 | `0x6a402d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 138 | `0x6a402d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x6a402d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x6a403b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 141 | `0x6a403e` | **CBRANCH** | `` | `(ram, 0x6a4064, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x6a4040` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 143 | `0x6a4040` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 144 | `0x6a4040` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x6a4047` | **FLOAT_ABS** | `(unique, 0x1000007c, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 146 | `0x6a404b` | **FLOAT_MULT** | `(unique, 0x10000080, 4)` | `(unique, 0x1000007c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 147 | `0x6a4051` | **FLOAT_ADD** | `(unique, 0x10000084, 4)` | `(unique, 0x10000080, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 148 | `0x6a405a` | **CALL** | `` | `(ram, 0x6a3bd0, 8), (unique, 0x10000084, 4)` | Direct function call |
| 149 | `0x6a405a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x6a4061` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 151 | `0x6a4061` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x6a406b` | **CALL** | `` | `(ram, 0x6a3bd0, 8), (const, 0x3f000000, 4)` | Direct function call |
| 153 | `0x6a406b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x6a4072` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 155 | `0x6a4072` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x6a407b` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 157 | `0x6a407b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 158 | `0x6a407b` | **FLOAT_SUB** | `(unique, 0x10000105, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 159 | `0x6a407b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x6a408b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000105, 4), (const, 0x3e800000, 4)` | Floating-point less-than |
| | | | | | |
| 161 | `0x6a408e` | **CBRANCH** | `` | `(ram, 0x6a4098, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x6a4092` | **COPY** | `(unique, 0x1000012d, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x6a4098` | **MULTIEQUAL** | `(unique, 0x10000109, 4)` | `(unique, 0x10000105, 4), (unique, 0x1000012d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 164 | `0x6a409e` | **FLOAT_MULT** | `(unique, 0x10000121, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 165 | `0x6a40a4` | **FLOAT_MULT** | `(unique, 0x10000111, 4)` | `(unique, 0x10000121, 4), (unique, 0x10000109, 4)` | Floating-point multiplication |
| | | | | | |
| 166 | `0x6a40a6` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(register, 0x4, 4), (const, 0x8a4, 4)` | Integer addition |
| 167 | `0x6a40a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 168 | `0x6a40a6` | **FLOAT_ADD** | `(unique, 0x10000115, 4)` | `(unique, 0x10000111, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 169 | `0x6a40a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x6a40ac` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(register, 0x4, 4), (const, 0x8a4, 4)` | Integer addition |
| 171 | `0x6a40ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 172 | `0x6a40ac` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6a40ac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x6a40ba` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000115, 4)` | Floating-point less-than |
| | | | | | |
| 175 | `0x6a40bd` | **CBRANCH** | `` | `(ram, 0x6a40c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x6a40bf` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(register, 0x4, 4), (const, 0x8a4, 4)` | Integer addition |
| 177 | `0x6a40bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 178 | `0x6a40bf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6a40bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x6a40c9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0x6a40d0` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(register, 0x4, 4), (const, 0x8a4, 4)` | Integer addition |
| 182 | `0x6a40d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 183 | `0x6a40d0` | **FLOAT_SUB** | `(unique, 0x100000a8, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 184 | `0x6a40d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x6a40d8` | **FLOAT_MULT** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000a8, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 186 | `0x6a40e1` | **CALL** | `` | `(ram, 0x6a3bd0, 8), (unique, 0x100000ac, 4)` | Direct function call |
| 187 | `0x6a40e1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x6a40e8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 189 | `0x6a40e8` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_ADD** | Floating-point addition |