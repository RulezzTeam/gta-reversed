# P-code Listing: `FUN_00556800`

> **Function:** `FUN_00556800` | **Entry:** `0x556800` | **Total ops:** 386

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00420c40` | `0x420c40` | — | [method.md](../FUN_00420c40_0x420c40/method.md) | No |
| `FUN_00734650` | `0x734650` | — | [method.md](../FUN_00734650_0x734650/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007ef450` | `0x7ef450` | — | [method.md](../FUN_007ef450_0x7ef450/method.md) | No |
| `FUN_007ef550` | `0x7ef550` | — | [method.md](../FUN_007ef550_0x7ef550/method.md) | No |
| `FUN_007ef520` | `0x7ef520` | — | [method.md](../FUN_007ef520_0x7ef520/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55680e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x30, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1 | `0x55681a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420c40, 8), (unique, 0x6800, 4), (const, 0x41a000...` | Direct function call |
| 2 | `0x55681a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x55681a` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x55681a` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x55681a` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x55681a` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x55681a` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x55681a` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x55681a` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x55681a` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x55681a` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x55681a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x55681a` | **PTRSUB** | `(unique, 0x1000018c, 4)` | `(const, 0x0, 4), (const, 0xb6fa74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x55681f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x556821` | **CBRANCH** | `` | `(ram, 0x55684d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x556828` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f998, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x55682a` | **CBRANCH** | `` | `(ram, 0x5569b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x556840` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420c40, 8), (unique, 0x6800, 4), (const, 0x41a000...` | Direct function call |
| 19 | `0x556840` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x556840` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x556840` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x556840` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x556840` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x556840` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x556840` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x556840` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x556840` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x556840` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x556840` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x556840` | **PTRSUB** | `(unique, 0x10000190, 4)` | `(const, 0x0, 4), (const, 0xb6fabc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x556845` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x556847` | **CBRANCH** | `` | `(ram, 0x5569b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x55684d` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x55684d` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x55684d` | **MULTIEQUAL** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (ram, 0xc4d958, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x55684d` | **MULTIEQUAL** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (ram, 0xc4d95c, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x55684d` | **MULTIEQUAL** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (ram, 0xc4d960, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x55684d` | **MULTIEQUAL** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (ram, 0xc4d970, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x55684d` | **MULTIEQUAL** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (ram, 0xc4d97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x55684d` | **MULTIEQUAL** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (ram, 0xc4d980, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x55684d` | **MULTIEQUAL** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (ram, 0xc4d984, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x55684d` | **MULTIEQUAL** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (ram, 0xc4d994, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x55684d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x556852` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x556854` | **CBRANCH** | `` | `(ram, 0x55685b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x556856` | **INT_ADD** | `(unique, 0x100001d7, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 47 | `0x556856` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x556859` | **BRANCH** | `` | `(ram, 0x556860, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x55685b` | **PTRSUB** | `(unique, 0x100001d3, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x55685b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x556860` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 52 | `0x556860` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x556862` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 54 | `0x556862` | **FLOAT_SUB** | `(unique, 0x10000077, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 55 | `0x556864` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x556864` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x556867` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x556867` | **FLOAT_SUB** | `(unique, 0x100000c3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 59 | `0x556867` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x55686c` | **FLOAT_MULT** | `(unique, 0x10000087, 4)` | `(unique, 0x10000077, 4), (unique, 0x10000077, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x556870` | **FLOAT_MULT** | `(unique, 0x100000af, 4)` | `(unique, 0x100000c3, 4), (unique, 0x100000c3, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x556872` | **FLOAT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x100000af, 4), (unique, 0x10000087, 4)` | Floating-point addition |
| | | | | | |
| 63 | `0x556876` | **FLOAT_SQRT** | `(unique, 0x1000009f, 4)` | `(unique, 0x10000093, 4)` | Floating-point square root |
| | | | | | |
| 64 | `0x55687a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000009f, 4), (const, 0x42f00000, 4)` | Floating-point less-than |
| | | | | | |
| 65 | `0x556885` | **CBRANCH** | `` | `(ram, 0x5569b5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x55688c` | **CALL** | `` | `(ram, 0x734650, 8)` | Direct function call |
| 67 | `0x55688c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x55688c` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x55688c` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x55688c` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x55688c` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x55688c` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x55688c` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x55688c` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x55688c` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x55688c` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x55688c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x556891` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x556894` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x55689b` | **COPY** | `(unique, 0x100001cf, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x5568a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8000000...` | Store value to memory address |
| 82 | `0x5568a0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5568a0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100001cf, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x5568a0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5568a0` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x5568a0` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5568a0` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x5568a0` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5568a0` | **MULTIEQUAL** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (ram, 0xc4d958, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x5568a0` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5568a0` | **MULTIEQUAL** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (ram, 0xc4d95c, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x5568a0` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5568a0` | **MULTIEQUAL** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (ram, 0xc4d960, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x5568a0` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5568a0` | **MULTIEQUAL** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (ram, 0xc4d970, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x5568a0` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5568a0` | **MULTIEQUAL** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (ram, 0xc4d97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x5568a0` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5568a0` | **MULTIEQUAL** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (ram, 0xc4d980, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x5568a0` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5568a0` | **MULTIEQUAL** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (ram, 0xc4d984, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x5568a0` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5568a0` | **MULTIEQUAL** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (ram, 0xc4d994, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x5568a0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5568a0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x5568a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x5568a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x5568a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x5568a6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 110 | `0x5568a6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5568a6` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5568a6` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5568a6` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5568a6` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5568a6` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5568a6` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5568a6` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5568a6` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5568a6` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5568a6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x5568a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x5568a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x5568ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 124 | `0x5568ab` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5568ab` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5568ab` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5568ab` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5568ab` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5568ab` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5568ab` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5568ab` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5568ab` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5568ab` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5568ab` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5568ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x5568ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 137 | `0x5568b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 138 | `0x5568b0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5568b0` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5568b0` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5568b0` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5568b0` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5568b0` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5568b0` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5568b0` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5568b0` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5568b0` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5568b0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5568b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x5568b3` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x5568b6` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x5568be` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100001db, 4), (const, 0xc4ddd8, 4)` | Signed integer less-than (<) |
| 153 | `0x5568be` | **CBRANCH** | `` | `(ram, 0x5568a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 154 | `0x5568be` | **CAST** | `(unique, 0x100001db, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x5568c9` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 156 | `0x5568c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x5568c9` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 158 | `0x5568c9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5568c9` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5568c9` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5568c9` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5568c9` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5568c9` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5568c9` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5568c9` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5568c9` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5568c9` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5568c9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5568c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x5568d6` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 171 | `0x5568d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x5568d6` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 173 | `0x5568d6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5568d6` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5568d6` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5568d6` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5568d6` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5568d6` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5568d6` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5568d6` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5568d6` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5568d6` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5568d6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5568d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x5568e3` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 186 | `0x5568e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x5568e3` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 188 | `0x5568e3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5568e3` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5568e3` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5568e3` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5568e3` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5568e3` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5568e3` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5568e3` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5568e3` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5568e3` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5568e3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5568e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x5568ef` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 201 | `0x5568ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x5568ef` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 203 | `0x5568ef` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5568ef` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5568ef` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5568ef` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5568ef` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5568ef` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5568ef` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5568ef` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5568ef` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5568ef` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5568ef` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5568ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x5568fc` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 216 | `0x5568fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x5568fc` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 218 | `0x5568fc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5568fc` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5568fc` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5568fc` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5568fc` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5568fc` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5568fc` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5568fc` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5568fc` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5568fc` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5568fc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5568fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x556909` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 231 | `0x556909` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x556909` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 233 | `0x556909` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x556909` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x556909` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x556909` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x556909` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x556909` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x556909` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x556909` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x556909` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x556909` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x556909` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x556909` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x556917` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ef450, 8), (unique, 0x10000194, 4), (const, 0x20...` | Direct function call |
| 246 | `0x556917` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x556917` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x556917` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x556917` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x556917` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x556917` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x556917` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x556917` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x556917` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x556917` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x556917` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x556917` | **PTRSUB** | `(unique, 0x10000194, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 258 | `0x55691f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 259 | `0x556921` | **CBRANCH** | `` | `(ram, 0x556939, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x55692c` | **CALL** | `` | `(ram, 0x7ef550, 8), (const, 0x1, 4), (unique, 0x10000184,...` | Direct function call |
| 261 | `0x55692c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x55692c` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x55692c` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x55692c` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x55692c` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x55692c` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x55692c` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x55692c` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x55692c` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x55692c` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x55692c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x55692c` | **PTRSUB** | `(unique, 0x10000184, 4)` | `(const, 0x0, 4), (const, 0x8cd818, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 273 | `0x556934` | **CALL** | `` | `(ram, 0x7ef520, 8)` | Direct function call |
| 274 | `0x556934` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x556934` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x556934` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x556934` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x556934` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x556934` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x556934` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x556934` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x556934` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x556934` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x556934` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0x556939` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(unique, 0x100001f7, 4), (const, 0x325, 4)` | Integer addition |
| 286 | `0x556939` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 287 | `0x556939` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 288 | `0x556939` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x556939` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x556939` | **MULTIEQUAL** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (ram, 0xc4d958, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x556939` | **MULTIEQUAL** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (ram, 0xc4d95c, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x556939` | **MULTIEQUAL** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (ram, 0xc4d960, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x556939` | **MULTIEQUAL** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (ram, 0xc4d970, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x556939` | **MULTIEQUAL** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (ram, 0xc4d97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x556939` | **MULTIEQUAL** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (ram, 0xc4d980, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x556939` | **MULTIEQUAL** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (ram, 0xc4d984, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x556939` | **MULTIEQUAL** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (ram, 0xc4d994, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x556939` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x556939` | **CAST** | `(unique, 0x100001f7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 300 | `0x556939` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x556940` | **CBRANCH** | `` | `(ram, 0x5569b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x556942` | **COPY** | `(ram, 0xc4d970, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x556948` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 304 | `0x556951` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x556951` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x55695c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 307 | `0x55696b` | **COPY** | `(ram, 0xc4d994, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x556971` | **COPY** | `(ram, 0xc4d97c, 4)` | `(const, 0x4431547b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x55697b` | **COPY** | `(ram, 0xc4d980, 4)` | `(const, 0x44650ccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x556985` | **COPY** | `(ram, 0xc4d984, 4)` | `(const, 0x42540000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x55698f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ef450, 8), (unique, 0x10000198, 4), (const, 0x2,...` | Direct function call |
| 312 | `0x55698f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x55698f` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x55698f` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(unique, 0x17200, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x55698f` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(unique, 0x17200, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x55698f` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(unique, 0x17200, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x55698f` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x55698f` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x55698f` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x55698f` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x55698f` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x55698f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x55698f` | **PTRSUB** | `(unique, 0x10000198, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 324 | `0x556997` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 325 | `0x556999` | **CBRANCH** | `` | `(ram, 0x5569b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x5569a4` | **CALL** | `` | `(ram, 0x7ef550, 8), (const, 0x1, 4), (unique, 0x10000188,...` | Direct function call |
| 327 | `0x5569a4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5569a4` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5569a4` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5569a4` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5569a4` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5569a4` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5569a4` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5569a4` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5569a4` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5569a4` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5569a4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5569a4` | **PTRSUB** | `(unique, 0x10000188, 4)` | `(const, 0x0, 4), (const, 0x8cd818, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 339 | `0x5569af` | **CALL** | `` | `(ram, 0x7ef520, 8)` | Direct function call |
| 340 | `0x5569af` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 341 | `0x5569af` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5569af` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 343 | `0x5569af` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5569af` | **COPY** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1)` | Direct copy/assignment of a value |
| 345 | `0x5569af` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5569af` | **COPY** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4)` | Direct copy/assignment of a value |
| 347 | `0x5569af` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5569af` | **COPY** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4)` | Direct copy/assignment of a value |
| 349 | `0x5569af` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5569af` | **COPY** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4)` | Direct copy/assignment of a value |
| 351 | `0x5569af` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5569af` | **COPY** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4)` | Direct copy/assignment of a value |
| 353 | `0x5569af` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5569af` | **COPY** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4)` | Direct copy/assignment of a value |
| 355 | `0x5569af` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5569af` | **COPY** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4)` | Direct copy/assignment of a value |
| 357 | `0x5569af` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5569af` | **COPY** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4)` | Direct copy/assignment of a value |
| 359 | `0x5569af` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5569af` | **COPY** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4)` | Direct copy/assignment of a value |
| 361 | `0x5569af` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5569af` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 363 | `0x5569b5` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x5569b5` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1), (ram, 0xb6f998, 1...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x5569b5` | **MULTIEQUAL** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (ram, 0xc4d958, 4), (ram, 0xc4d958, 4...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x5569b5` | **MULTIEQUAL** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (ram, 0xc4d95c, 4), (ram, 0xc4d95c, 4...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x5569b5` | **MULTIEQUAL** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (ram, 0xc4d960, 4), (ram, 0xc4d960, 4...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x5569b5` | **MULTIEQUAL** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (ram, 0xc4d970, 4), (ram, 0xc4d970, 4...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x5569b5` | **MULTIEQUAL** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (ram, 0xc4d97c, 4), (ram, 0xc4d97c, 4...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x5569b5` | **MULTIEQUAL** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (ram, 0xc4d980, 4), (ram, 0xc4d980, 4...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x5569b5` | **MULTIEQUAL** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (ram, 0xc4d984, 4), (ram, 0xc4d984, 4...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x5569b5` | **MULTIEQUAL** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (ram, 0xc4d994, 4), (ram, 0xc4d994, 4...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x5569b5` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 374 | `0x5569b7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 375 | `0x5569b7` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 376 | `0x5569b7` | **COPY** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1)` | Direct copy/assignment of a value |
| 377 | `0x5569b7` | **COPY** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4)` | Direct copy/assignment of a value |
| 378 | `0x5569b7` | **COPY** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4)` | Direct copy/assignment of a value |
| 379 | `0x5569b7` | **COPY** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4)` | Direct copy/assignment of a value |
| 380 | `0x5569b7` | **COPY** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4)` | Direct copy/assignment of a value |
| 381 | `0x5569b7` | **COPY** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4)` | Direct copy/assignment of a value |
| 382 | `0x5569b7` | **COPY** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4)` | Direct copy/assignment of a value |
| 383 | `0x5569b7` | **COPY** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4)` | Direct copy/assignment of a value |
| 384 | `0x5569b7` | **COPY** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4)` | Direct copy/assignment of a value |
| 385 | `0x5569b7` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |