# P-code Listing: `FUN_0053a050`

> **Function:** `FUN_0053a050` | **Entry:** `0x53a050` | **Total ops:** 301

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00409bc8` | `0x409bc8` | — | [method.md](../FUN_00409bc8_0x409bc8/method.md) | No |
| `FUN_006c22c0` | `0x6c22c0` | — | [method.md](../FUN_006c22c0_0x6c22c0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00532010` | `0x532010` | — | [method.md](../FUN_00532010_0x532010/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_00539360` | `0x539360` | — | [method.md](../FUN_00539360_0x539360/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53a056` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 1 | `0x53a056` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x53a056` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x53a059` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 4 | `0x53a05b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x53a05f` | **CBRANCH** | `` | `(ram, 0x53a07d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x53a062` | **CALL** | `(unique, 0x10000117, 4)` | `(ram, 0x409bc8, 8)` | Direct function call |
| 7 | `0x53a062` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 8 | `0x53a062` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x53a062` | **COPY** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4)` | Direct copy/assignment of a value |
| 10 | `0x53a062` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x53a062` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 12 | `0x53a062` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x53a07d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x53a07f` | **CBRANCH** | `` | `(ram, 0x53a0b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x53a081` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(stack, 0x4, 4), (const, 0x490, 4)` | Integer addition |
| 16 | `0x53a081` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x53a081` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x53a087` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x53a089` | **CBRANCH** | `` | `(ram, 0x53a0c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x53a08b` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(stack, 0x4, 4), (const, 0x590, 4)` | Integer addition |
| 21 | `0x53a08b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x53a08b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x53a091` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x53a093` | **CBRANCH** | `` | `(ram, 0x53a0a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x53a09b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c22c0, 8)` | Direct function call |
| 26 | `0x53a09b` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x53a09b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x53a0a0` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xe0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 29 | `0x53a0a5` | **CBRANCH** | `` | `(ram, 0x53a0c5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x53a0a7` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 31 | `0x53a0a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x53a0a7` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Bitwise AND |
| 33 | `0x53a0a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x53a0a7` | **MULTIEQUAL** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (ram, 0xb728e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x53a0a7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x53a0a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x53a0ae` | **CBRANCH** | `` | `(ram, 0x53a0cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x53a0b1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x53a0b4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 40 | `0x53a0b4` | **COPY** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4)` | Direct copy/assignment of a value |
| 41 | `0x53a0b4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x53a0b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x53a0b9` | **CBRANCH** | `` | `(ram, 0x53a0cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x53a0bb` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(stack, 0x4, 4), (const, 0x164, 4)` | Integer addition |
| 45 | `0x53a0bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x53a0bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x53a0c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x53a0c3` | **CBRANCH** | `` | `(ram, 0x53a0cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x53a0c5` | **COPY** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4)` | Direct copy/assignment of a value |
| 50 | `0x53a0c5` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x53a0c6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x53a0c6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x53a0c6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x53a0c9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 55 | `0x53a0c9` | **COPY** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4)` | Direct copy/assignment of a value |
| 56 | `0x53a0c9` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 57 | `0x53a0c9` | **COPY** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4)` | Direct copy/assignment of a value |
| 58 | `0x53a0c9` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 59 | `0x53a0c9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 60 | `0x53a0c9` | **COPY** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4)` | Direct copy/assignment of a value |
| 61 | `0x53a0c9` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 62 | `0x53a0c9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 63 | `0x53a0cc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 64 | `0x53a0cc` | **MULTIEQUAL** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (ram, 0xb728e0, 4), (ram, 0xb728e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x53a0cc` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x53a0ce` | **COPY** | `(unique, 0x1000010f, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x53a0d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 68 | `0x53a0d0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| 69 | `0x53a0d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x53a0d0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x53a0d0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000010f, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x53a0d3` | **CBRANCH** | `` | `(ram, 0x53a0e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x53a0d5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 74 | `0x53a0d6` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x53a0dc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3b, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 76 | `0x53a0dc` | **CBRANCH** | `` | `(ram, 0x53a0d0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x53a0e1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x53a0e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 79 | `0x53a0e4` | **COPY** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4)` | Direct copy/assignment of a value |
| 80 | `0x53a0e4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x53a0ea` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer multiplication |
| 82 | `0x53a0ea` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x53a0ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x53a0ef` | **CBRANCH** | `` | `(ram, 0x53a266, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x53a0f5` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 86 | `0x53a0f5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x53a0f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x53a0f8` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 89 | `0x53a0fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x53a0fc` | **CBRANCH** | `` | `(ram, 0x53a139, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x53a100` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(stack, 0x4, 4), (const, 0x730, 4)` | Integer addition |
| 92 | `0x53a100` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 93 | `0x53a100` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x53a100` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x53a100` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x53a106` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 97 | `0x53a106` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x53a106` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x53a112` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x53a114` | **CBRANCH** | `` | `(ram, 0x53a165, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x53a116` | **INT_ADD** | `(unique, 0x1000013b, 4)` | `(stack, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 102 | `0x53a116` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 103 | `0x53a116` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 104 | `0x53a116` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x53a11f` | **CBRANCH** | `` | `(ram, 0x53a12d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x53a123` | **CALL** | `` | `(ram, 0x532010, 8), (const, 0xe, 4), (stack, 0x4, 4), (st...` | Direct function call |
| 107 | `0x53a123` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x53a123` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x53a12b` | **BRANCH** | `` | `(ram, 0x53a165, 1)` | Unconditional jump to target address |
| | | | | | |
| 110 | `0x53a12f` | **CALL** | `` | `(ram, 0x532010, 8), (const, 0xd, 4), (stack, 0x4, 4), (st...` | Direct function call |
| 111 | `0x53a12f` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x53a12f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x53a137` | **BRANCH** | `` | `(ram, 0x53a165, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x53a139` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x53a13b` | **CBRANCH** | `` | `(ram, 0x53a15b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x53a141` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 117 | `0x53a143` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(stack, 0x4, 4), (const, 0x490, 4)` | Integer addition |
| 118 | `0x53a143` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 119 | `0x53a143` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x53a143` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x53a143` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x53a149` | **CBRANCH** | `` | `(ram, 0x53a165, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x53a151` | **CALL** | `` | `(ram, 0x532010, 8), (const, 0xf, 4), (stack, 0x4, 4), (st...` | Direct function call |
| 124 | `0x53a151` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x53a151` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x53a159` | **BRANCH** | `` | `(ram, 0x53a165, 1)` | Unconditional jump to target address |
| | | | | | |
| 127 | `0x53a15b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x53a15d` | **CBRANCH** | `` | `(ram, 0x53a165, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x53a15f` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(stack, 0x4, 4), (const, 0x164, 4)` | Integer addition |
| 130 | `0x53a15f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 131 | `0x53a15f` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x53a15f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x53a15f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x53a165` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 135 | `0x53a165` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x53a165` | **MULTIEQUAL** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (ram, 0xb728e0, 4), (ram, 0xb728e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x53a165` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x53a165` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x53a168` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x53a16a` | **CBRANCH** | `` | `(ram, 0x53a171, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x53a16c` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 142 | `0x53a16c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x53a16f` | **BRANCH** | `` | `(ram, 0x53a174, 1)` | Unconditional jump to target address |
| | | | | | |
| 144 | `0x53a171` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 145 | `0x53a171` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x53a174` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 147 | `0x53a174` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x53a176` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x53a176` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x53a17a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x53a17a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x53a17d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 153 | `0x53a17f` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf5, 1)` | Bitwise AND |
| | | | | | |
| 154 | `0x53a181` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x11, 1)` | Bitwise OR |
| | | | | | |
| 155 | `0x53a183` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 1)` | Store value to memory address |
| 156 | `0x53a183` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x53a183` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x53a185` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x53a188` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000014b, 4), (unique, 0x17...` | Store value to memory address |
| 160 | `0x53a188` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x53a188` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x53a188` | **CAST** | `(unique, 0x1000014b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x53a18a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 164 | `0x53a18a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000014f, 4), (unique, 0x17...` | Store value to memory address |
| 165 | `0x53a18a` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x53a18a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x53a18a` | **CAST** | `(unique, 0x1000014f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x53a18d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x53a18d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000153, 4), (unique, 0x17...` | Store value to memory address |
| 170 | `0x53a18d` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x53a18d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x53a18d` | **CAST** | `(unique, 0x10000153, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x53a190` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ff, 4), (const, 0x0, 1)` | Store value to memory address |
| 174 | `0x53a190` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x53a190` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x53a190` | **PTRADD** | `(unique, 0x100000ff, 4)` | `(unique, 0x6c00, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x53a190` | **PTRADD** | `(unique, 0x10000103, 4)` | `(unique, 0x6c00, 4), (const, 0x1d, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 178 | `0x53a190` | **PTRADD** | `(unique, 0x10000107, 4)` | `(unique, 0x6c00, 4), (const, 0x1e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 179 | `0x53a190` | **PTRADD** | `(unique, 0x1000010b, 4)` | `(unique, 0x6c00, 4), (const, 0x1f, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 180 | `0x53a190` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000103, 4), (const, 0x0, 1)` | Store value to memory address |
| 181 | `0x53a190` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000107, 4), (const, 0x80, 1)` | Store value to memory address |
| 182 | `0x53a190` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000010b, 4), (const, 0x3f, 1)` | Store value to memory address |
| | | | | | |
| 183 | `0x53a197` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 184 | `0x53a197` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x53a197` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x53a19a` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 187 | `0x53a19d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 188 | `0x53a1a1` | **CBRANCH** | `` | `(ram, 0x53a1bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x53a1a5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 190 | `0x53a1a5` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x53a1a5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x53a1aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 193 | `0x53a1ac` | **CBRANCH** | `` | `(ram, 0x53a1bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x53a1b4` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x91d, 4)` | Integer addition |
| | | | | | |
| 195 | `0x53a1ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 196 | `0x53a1ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000167, 4), (register, 0x...` | Store value to memory address |
| 197 | `0x53a1ba` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x53a1ba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x53a1ba` | **CAST** | `(unique, 0x10000167, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x53a1bd` | **BRANCH** | `` | `(ram, 0x53a202, 1)` | Unconditional jump to target address |
| | | | | | |
| 201 | `0x53a1bf` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 202 | `0x53a1bf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x53a1bf` | **MULTIEQUAL** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (ram, 0xb728e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x53a1bf` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x53a1bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x53a1c2` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 207 | `0x53a1c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 208 | `0x53a1cd` | **CBRANCH** | `` | `(ram, 0x53a1e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x53a1cf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x3e8, 4)` | Direct function call |
| 210 | `0x53a1cf` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x53a1cf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x53a1da` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xbb8, 4)` | Integer addition |
| 213 | `0x53a1da` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (ram, 0xb7cb84, 4)` | Integer addition |
| | | | | | |
| 214 | `0x53a1e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 215 | `0x53a1e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000163, 4), (unique, 0x7d...` | Store value to memory address |
| 216 | `0x53a1e4` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x53a1e4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x53a1e4` | **CAST** | `(unique, 0x10000163, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x53a1e7` | **BRANCH** | `` | `(ram, 0x53a202, 1)` | Unconditional jump to target address |
| | | | | | |
| 220 | `0x53a1e9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x3e8, 4)` | Direct function call |
| 221 | `0x53a1e9` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x53a1e9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x53a1f8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0xb7cb84, 4)` | Integer addition |
| | | | | | |
| 224 | `0x53a1fd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x14, 4)` | Integer addition |
| | | | | | |
| 225 | `0x53a1ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 226 | `0x53a1ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000015f, 4), (register, 0x...` | Store value to memory address |
| 227 | `0x53a1ff` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x53a1ff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x53a1ff` | **CAST** | `(unique, 0x1000015f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x53a202` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 231 | `0x53a202` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000016b, 4)` | Load value from memory address |
| 232 | `0x53a202` | **MULTIEQUAL** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (ram, 0xb728e0, 4), (ram, 0xb728e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x53a202` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x53a202` | **CAST** | `(unique, 0x1000016b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x53a205` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 236 | `0x53a208` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x53a20b` | **CBRANCH** | `` | `(ram, 0x53a213, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x53a20e` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6600, 4)` | Direct function call |
| 239 | `0x53a20e` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x53a20e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x53a213` | **MULTIEQUAL** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (ram, 0xb728e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x53a213` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 243 | `0x53a216` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000016f, 4), (stack, 0x4, 4)` | Store value to memory address |
| 244 | `0x53a216` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x53a216` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x53a216` | **CAST** | `(unique, 0x1000016f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x53a218` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6600, 4)` | Direct function call |
| 248 | `0x53a218` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x53a218` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 250 | `0x53a21d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 251 | `0x53a21d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000173, 4)` | Load value from memory address |
| 252 | `0x53a21d` | **CAST** | `(unique, 0x10000173, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x53a220` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 254 | `0x53a222` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 255 | `0x53a225` | **CBRANCH** | `` | `(ram, 0x53a22d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x53a228` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6600, 4)` | Direct function call |
| 257 | `0x53a228` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x53a228` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 259 | `0x53a22d` | **MULTIEQUAL** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (ram, 0xb728e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x53a22d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 261 | `0x53a231` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 262 | `0x53a233` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000177, 4), (stack, 0x8, 4)` | Store value to memory address |
| 263 | `0x53a233` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x53a233` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x53a233` | **CAST** | `(unique, 0x10000177, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x53a235` | **CBRANCH** | `` | `(ram, 0x53a23d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x53a238` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6600, 4)` | Direct function call |
| 268 | `0x53a238` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x53a238` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x53a23d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 271 | `0x53a23d` | **MULTIEQUAL** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (ram, 0xb728e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x53a23d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 273 | `0x53a23f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x1000017b, 1)` | Sign-extend integer to a larger bit-width |
| 274 | `0x53a23f` | **CAST** | `(unique, 0x1000017b, 1)` | `(stack, 0x18, 1)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x53a244` | **INT_OR** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 276 | `0x53a247` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0xc, 1)` | Store value to memory address |
| 277 | `0x53a247` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x53a247` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 279 | `0x53a252` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(ram, 0xb728e0, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 280 | `0x53a252` | **CBRANCH** | `` | `(ram, 0x53a256, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x53a254` | **SUBPIECE** | `(register, 0x0, 1)` | `(ram, 0xb728e0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 282 | `0x53a256` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 283 | `0x53a256` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 284 | `0x53a256` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(stack, 0x18, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x53a256` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x53a256` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 287 | `0x53a25b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x53a261` | **CALL** | `` | `(ram, 0x539360, 8), (unique, 0x6600, 4), (const, 0x0, 4)` | Direct function call |
| 289 | `0x53a261` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x53a261` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 291 | `0x53a266` | **COPY** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4)` | Direct copy/assignment of a value |
| 292 | `0x53a266` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x53a267` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 294 | `0x53a267` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x53a26a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 296 | `0x53a26a` | **COPY** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4)` | Direct copy/assignment of a value |
| 297 | `0x53a26a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 298 | `0x53a26a` | **COPY** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4)` | Direct copy/assignment of a value |
| 299 | `0x53a26a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 300 | `0x53a26a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |