# P-code Listing: `FUN_00434790`

> **Function:** `FUN_00434790` | **Entry:** `0x434790` | **Total ops:** 115

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0049d610` | `0x49d610` | — | [method.md](../FUN_0049d610_0x49d610/method.md) | No |
| `FUN_0049d420` | `0x49d420` | — | [method.md](../FUN_0049d420_0x49d420/method.md) | No |
| `FUN_00434400` | `0x434400` | — | [method.md](../FUN_00434400_0x434400/method.md) | No |
| `?` | `0x41c050` | — | — | No |
| `FUN_0041b980` | `0x41b980` | — | [method.md](../FUN_0041b980_0x41b980/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float10 | float10 | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43479d` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 1 | `0x43479d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x43479d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x43479d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4347a0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0xb7cb4c, 4)` | Integer addition |
| | | | | | |
| 5 | `0x4347a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000031, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x4347a2` | **INT_AND** | `(unique, 0x10000031, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x4347a4` | **CBRANCH** | `` | `(ram, 0x4347e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4347a9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x49d610, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 9 | `0x4347a9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4347a9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x4347b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x4347b3` | **CBRANCH** | `` | `(ram, 0x4347d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4347b6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x49d420, 8), (stack, 0x4, 4)` | Direct function call |
| 14 | `0x4347b6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4347b6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x4347be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x4347c0` | **CBRANCH** | `` | `(ram, 0x4347d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4347c3` | **CALL** | `(unique, 0x10000113, 10)` | `(ram, 0x434400, 8), (stack, 0x4, 4)` | Direct function call |
| 19 | `0x4347c3` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4347c3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4347c3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000113, 10)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4347c8` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(stack, 0x4, 4), (const, 0x3cc, 4)` | Integer addition |
| 23 | `0x4347c8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 24 | `0x4347c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 25 | `0x4347c8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4347c8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4347c8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4347ce` | **BRANCH** | `` | `(ram, 0x4347e0, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x4347d0` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x4347d0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x4347d1` | **CALL** | `` | `(ram, 0x41c050, 8), (stack, 0x4, 4)` | Direct function call |
| 32 | `0x4347d1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4347d1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x4347d6` | **INT_ADD** | `(unique, 0x1000010f, 4)` | `(stack, 0x4, 4), (const, 0x3cc, 4)` | Integer addition |
| 35 | `0x4347d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x4347d6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4347d6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4347d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4347e3` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(stack, 0x4, 4), (const, 0x3cc, 4)` | Integer addition |
| 40 | `0x4347e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x4347e3` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x4347e3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x4347e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4347f1` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(stack, 0x4, 4), (const, 0x3c8, 4)` | Integer addition |
| 45 | `0x4347f1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x4347f1` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| 47 | `0x4347f1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x4347fc` | **CBRANCH** | `` | `(ram, 0x43489f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x434802` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(stack, 0x4, 4), (const, 0x3c8, 4)` | Integer addition |
| 50 | `0x434802` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x434802` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x434808` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 53 | `0x434813` | **CBRANCH** | `` | `(ram, 0x4348fb, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x434819` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(stack, 0x4, 4), (const, 0x3c8, 4)` | Integer addition |
| 55 | `0x434819` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x434819` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x43481f` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3dcccccd, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 58 | `0x43482a` | **CBRANCH** | `` | `(ram, 0x434852, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x43482c` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(stack, 0x4, 4), (const, 0x3c8, 4)` | Integer addition |
| 60 | `0x43482c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x43482c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x434832` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 63 | `0x43483d` | **CBRANCH** | `` | `(ram, 0x4348fb, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x43484b` | **CALL** | `` | `(ram, 0x41b980, 8), (const, 0x0, 4)` | Direct function call |
| 65 | `0x43484b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x43484b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x434851` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 68 | `0x434851` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 69 | `0x434851` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x434858` | **FLOAT_MULT** | `(unique, 0x100000da, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x43485e` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(stack, 0x4, 4), (const, 0x3c8, 4)` | Integer addition |
| 72 | `0x43485e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 73 | `0x43485e` | **FLOAT_SUB** | `(unique, 0x100000de, 4)` | `(unique, 0xa900, 4), (unique, 0x100000da, 4)` | Floating-point subtraction |
| 74 | `0x43485e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x43486a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000de, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 76 | `0x43486d` | **CBRANCH** | `` | `(ram, 0x434885, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x43487e` | **CALL** | `` | `(ram, 0x41b980, 8), (unique, 0x100000de, 4)` | Direct function call |
| 78 | `0x43487e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x43487e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x434884` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 81 | `0x434884` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 82 | `0x434884` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x434898` | **CALL** | `` | `(ram, 0x41b980, 8), (unique, 0x17200, 4)` | Direct function call |
| 84 | `0x434898` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x434898` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x43489e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 87 | `0x43489e` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 88 | `0x43489e` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x4348a3` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(stack, 0x4, 4), (const, 0x3c8, 4)` | Integer addition |
| 90 | `0x4348a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 91 | `0x4348a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x4348ab` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 93 | `0x4348ae` | **CBRANCH** | `` | `(ram, 0x4348fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x4348b6` | **FLOAT_MULT** | `(unique, 0x100000f4, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 95 | `0x4348bc` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(stack, 0x4, 4), (const, 0x3c8, 4)` | Integer addition |
| 96 | `0x4348bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 97 | `0x4348bc` | **FLOAT_ADD** | `(unique, 0x100000f8, 4)` | `(unique, 0x100000f4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 98 | `0x4348bc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x4348c2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000f8, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 100 | `0x4348cb` | **CBRANCH** | `` | `(ram, 0x4348e3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x4348dc` | **CALL** | `` | `(ram, 0x41b980, 8), (unique, 0x100000f8, 4)` | Direct function call |
| 102 | `0x4348dc` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4348dc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x4348e2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 105 | `0x4348e2` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 106 | `0x4348e2` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x4348f6` | **CALL** | `` | `(ram, 0x41b980, 8), (unique, 0x17200, 4)` | Direct function call |
| 108 | `0x4348f6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4348f6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x4348fb` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x4348fb` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x4348fc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 113 | `0x4348fc` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 114 | `0x4348fc` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_ADD** | Floating-point addition |