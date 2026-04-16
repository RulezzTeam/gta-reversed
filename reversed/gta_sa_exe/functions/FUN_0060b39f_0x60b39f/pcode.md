# P-code Listing: `FUN_0060b39f`

> **Function:** `FUN_0060b39f` | **Entry:** `0x60b39f` | **Total ops:** 138

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0060a820` | `0x60a820` | — | [method.md](../FUN_0060a820_0x60a820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60b39f` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 1 | `0x60b39f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x60b39f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 3 | `0x60b39f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x60b39f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x60b3a3` | **CBRANCH** | `` | `(ram, 0x60b402, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x60b3ab` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Integer addition |
| 7 | `0x60b3ab` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x60b3ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x60b3ae` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0xa300, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 10 | `0x60b3ae` | **CBRANCH** | `` | `(ram, 0x60b3cf, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x60b3b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x969177, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x60b3b8` | **CBRANCH** | `` | `(ram, 0x60b3cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x60b3ba` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 14 | `0x60b3ba` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x60b3ba` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| 16 | `0x60b3ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 17 | `0x60b3ba` | **INDIRECT** | `(ram, 0x969177, 1)` | `(ram, 0x969177, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x60b3ba` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x60b3ba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x60b3ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x60b3be` | **COPY** | `(ram, 0xb7cb64, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x60b3c8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x60b3cd` | **BRANCH** | `` | `(ram, 0x60b3de, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x60b3cf` | **COPY** | `(ram, 0xb7cb64, 4)` | `(const, 0x3eaaaaab, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x60b3d9` | **COPY** | `(register, 0x4, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x60b3de` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x60b3de` | **MULTIEQUAL** | `(ram, 0x969177, 1)` | `(ram, 0x969177, 1), (ram, 0x969177, 1)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x60b3de` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x60b3de` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x60b3de` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x60b3e2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x60b3e4` | **CBRANCH** | `` | `(ram, 0x60b3e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x60b3e6` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(stack, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 34 | `0x60b3e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 35 | `0x60b3e6` | **INDIRECT** | `(ram, 0x969177, 1)` | `(ram, 0x969177, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x60b3e6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x60b3e6` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x60b3e6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x60b3e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x60b3e9` | **MULTIEQUAL** | `(ram, 0x969177, 1)` | `(ram, 0x969177, 1), (ram, 0x969177, 1)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x60b3e9` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x60b3e9` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x60b3e9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x60b3ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x60b3ef` | **CBRANCH** | `` | `(ram, 0x60b3f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x60b3f1` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(stack, 0x14, 4), (const, 0x24, 4)` | Integer addition |
| 47 | `0x60b3f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 48 | `0x60b3f1` | **INDIRECT** | `(ram, 0x969177, 1)` | `(ram, 0x969177, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x60b3f1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x60b3f1` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x60b3f1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x60b3f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x60b3f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x60b3f4` | **MULTIEQUAL** | `(ram, 0x969177, 1)` | `(ram, 0x969177, 1), (ram, 0x969177, 1)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x60b3f4` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x60b3f4` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x60b3f4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x60b3f6` | **CBRANCH** | `` | `(ram, 0x60b3fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x60b3f8` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(register, 0x14, 4), (const, 0x24, 4)` | Integer addition |
| 60 | `0x60b3f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 61 | `0x60b3f8` | **INDIRECT** | `(ram, 0x969177, 1)` | `(ram, 0x969177, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x60b3f8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x60b3f8` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x60b3f8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x60b3f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x60b3fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 67 | `0x60b3fb` | **MULTIEQUAL** | `(ram, 0x969177, 1)` | `(ram, 0x969177, 1), (ram, 0x969177, 1)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x60b3fb` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x60b3fb` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x60b3fb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x60b3fd` | **CBRANCH** | `` | `(ram, 0x60b44f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x60b3ff` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(register, 0x8, 4), (const, 0x24, 4)` | Integer addition |
| 73 | `0x60b3ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 74 | `0x60b3ff` | **INDIRECT** | `(ram, 0x969177, 1)` | `(ram, 0x969177, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x60b3ff` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x60b3ff` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x60b3ff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x60b3ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x60b402` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 80 | `0x60b402` | **MULTIEQUAL** | `(ram, 0x969177, 1)` | `(ram, 0x969177, 1), (ram, 0x969177, 1)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x60b402` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x60b402` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x60b402` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x60b404` | **CBRANCH** | `` | `(ram, 0x60b44f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x60b406` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 86 | `0x60b413` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x60b413` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xf, 2)` | Integer equality comparison (==) |
| 88 | `0x60b413` | **PTRSUB** | `(unique, 0x10000031, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x60b413` | **INT_MULT** | `(unique, 0x10000035, 4)` | `(register, 0x0, 4), (const, 0x11c, 4)` | Integer multiplication |
| 90 | `0x60b413` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000031, 4), (unique, 0x10000035, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x60b41b` | **CBRANCH** | `` | `(ram, 0x60b42c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x60b41d` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(register, 0x8, 4), (const, 0x24, 4)` | Integer addition |
| 93 | `0x60b41d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f33333...` | Store value to memory address |
| 94 | `0x60b41d` | **INDIRECT** | `(ram, 0x969177, 1)` | `(ram, 0x969177, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x60b41d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x60b41d` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x60b41d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x60b41d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x60b42b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 100 | `0x60b42b` | **COPY** | `(ram, 0x969177, 1)` | `(ram, 0x969177, 1)` | Direct copy/assignment of a value |
| 101 | `0x60b42b` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 102 | `0x60b42b` | **COPY** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4)` | Direct copy/assignment of a value |
| 103 | `0x60b42b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x60b430` | **CALL** | `(unique, 0x1000005d, 10)` | `(ram, 0x60a820, 8), (const, 0x0, 4)` | Direct function call |
| 105 | `0x60b430` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x60b430` | **INDIRECT** | `(ram, 0x969177, 1)` | `(ram, 0x969177, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x60b430` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x60b430` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x60b430` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x60b430` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000005d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x60b435` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 112 | `0x60b43f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 113 | `0x60b442` | **CBRANCH** | `` | `(ram, 0x60b44c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x60b446` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 115 | `0x60b44c` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(register, 0x8, 4), (const, 0x24, 4)` | Integer addition |
| 116 | `0x60b44c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 117 | `0x60b44c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 118 | `0x60b44c` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x60b44c` | **INDIRECT** | `(ram, 0x969177, 1)` | `(ram, 0x969177, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x60b44c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x60b44c` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x60b44c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x60b44c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x60b44f` | **MULTIEQUAL** | `(ram, 0x969177, 1)` | `(ram, 0x969177, 1), (ram, 0x969177, 1)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x60b44f` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x60b44f` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x60b44f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x60b456` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 129 | `0x60b456` | **COPY** | `(ram, 0x969177, 1)` | `(ram, 0x969177, 1)` | Direct copy/assignment of a value |
| 130 | `0x60b456` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 131 | `0x60b456` | **COPY** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4)` | Direct copy/assignment of a value |
| 132 | `0x60b456` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 133 | `0x60b456` | **COPY** | `(ram, 0x969177, 1)` | `(ram, 0x969177, 1)` | Direct copy/assignment of a value |
| 134 | `0x60b456` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 135 | `0x60b456` | **COPY** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4)` | Direct copy/assignment of a value |
| 136 | `0x60b456` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 137 | `0x60b456` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |