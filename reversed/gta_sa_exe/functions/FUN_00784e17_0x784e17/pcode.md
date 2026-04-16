# P-code Listing: `FUN_00784e17`

> **Function:** `FUN_00784e17` | **Entry:** `0x784e17` | **Total ops:** 121

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_00784bd1` | `0x784bd1` | — | [method.md](../FUN_00784bd1_0x784bd1/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x784e1f` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 1 | `0x784e1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x784e1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x784e22` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 4 | `0x784e22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x784e22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 6 | `0x784e22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x784e25` | **CBRANCH** | `` | `(ram, 0x784eb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x784e2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x784e2d` | **CBRANCH** | `` | `(ram, 0x784e36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x784e2f` | **INT_MULT** | `(unique, 0x10000029, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x784e34` | **BRANCH** | `` | `(ram, 0x784e3d, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x784e36` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x784e3d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000029, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x784e40` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 15 | `0x784e44` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 16 | `0x784e4b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x784e51` | **CBRANCH** | `` | `(ram, 0x784e66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x784e56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x784e58` | **CBRANCH** | `` | `(ram, 0x784e61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x784e5c` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 21 | `0x784e61` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x784e64` | **BRANCH** | `` | `(ram, 0x784eca, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x784e66` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 24 | `0x784e66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x784e66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x784e6e` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| | | | | | |
| 27 | `0x784e72` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 28 | `0x784e72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x784e72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x784e76` | **COPY** | `(unique, 0x10000096, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 31 | `0x784e76` | **COPY** | `(unique, 0x100000b6, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x784e78` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x784e78` | **CBRANCH** | `` | `(ram, 0x784e7a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 34 | `0x784e78` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 35 | `0x784e78` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 36 | `0x784e78` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 37 | `0x784e78` | **BRANCH** | `` | `(ram, 0x784e78, 1)` | Unconditional jump to target address |
| 38 | `0x784e78` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x784e78` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000096, 4), (unique, 0x1000009a, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x784e78` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000b6, 4), (unique, 0x100000ba, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x784e78` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x784e78` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x784e78` | **COPY** | `(unique, 0x1000009a, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 44 | `0x784e78` | **COPY** | `(unique, 0x100000ba, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x784e7c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x784e7c` | **COPY** | `(unique, 0x1000008e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 47 | `0x784e7c` | **COPY** | `(unique, 0x100000ae, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x784e7f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 49 | `0x784e7f` | **CBRANCH** | `` | `(ram, 0x784e81, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 50 | `0x784e7f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 51 | `0x784e7f` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(unique, 0x100000f6, 4), (const, 0x1, 4)` | Integer addition |
| 52 | `0x784e7f` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(unique, 0x100000fe, 4), (const, 0x1, 4)` | Integer addition |
| 53 | `0x784e7f` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000106, 4)` | Load value from memory address |
| 54 | `0x784e7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000010a, 4), (unique, 0x12...` | Store value to memory address |
| 55 | `0x784e7f` | **BRANCH** | `` | `(ram, 0x784e7f, 1)` | Unconditional jump to target address |
| 56 | `0x784e7f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x784e7f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000008e, 4), (unique, 0x10000092, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x784e7f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000ae, 4), (unique, 0x100000b2, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x784e7f` | **COPY** | `(unique, 0x10000092, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 60 | `0x784e7f` | **COPY** | `(unique, 0x100000b2, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 61 | `0x784e7f` | **CAST** | `(unique, 0x100000f6, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 62 | `0x784e7f` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| 63 | `0x784e7f` | **CAST** | `(unique, 0x100000fe, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 64 | `0x784e7f` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| 65 | `0x784e7f` | **CAST** | `(unique, 0x10000106, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 66 | `0x784e7f` | **CAST** | `(unique, 0x1000010a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x784e81` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 68 | `0x784e81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x784e81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x784e89` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 71 | `0x784e8e` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x784e93` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| | | | | | |
| 73 | `0x784e96` | **COPY** | `(unique, 0x100000a6, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x784e98` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 75 | `0x784e98` | **CBRANCH** | `` | `(ram, 0x784e9a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 76 | `0x784e98` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 77 | `0x784e98` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 78 | `0x784e98` | **BRANCH** | `` | `(ram, 0x784e98, 1)` | Unconditional jump to target address |
| 79 | `0x784e98` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x784e98` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000a6, 4), (unique, 0x100000aa, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x784e98` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x784e98` | **COPY** | `(unique, 0x100000aa, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x784e9c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 84 | `0x784e9c` | **COPY** | `(unique, 0x1000009e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x784e9f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 86 | `0x784e9f` | **CBRANCH** | `` | `(ram, 0x784ea1, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 87 | `0x784e9f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 88 | `0x784e9f` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(unique, 0x100000ea, 4), (const, 0x1, 4)` | Integer addition |
| 89 | `0x784e9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f2, 4), (const, 0x0, 1)` | Store value to memory address |
| 90 | `0x784e9f` | **BRANCH** | `` | `(ram, 0x784e9f, 1)` | Unconditional jump to target address |
| 91 | `0x784e9f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x784e9f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000009e, 4), (unique, 0x100000a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x784e9f` | **COPY** | `(unique, 0x100000a2, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 94 | `0x784e9f` | **CAST** | `(unique, 0x100000ea, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 95 | `0x784e9f` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| 96 | `0x784e9f` | **CAST** | `(unique, 0x100000f2, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x784ea1` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 98 | `0x784ea1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x784ea1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x784ea4` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 101 | `0x784ea4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 102 | `0x784eb5` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 103 | `0x784eb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x784eb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x784eb8` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 106 | `0x784eb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x784eb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x784ebe` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 109 | `0x784ebe` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 110 | `0x784ebe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x4, 4)` | Store value to memory address |
| 111 | `0x784ebe` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x784ec1` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 113 | `0x784ec1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x784ec1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x784ec4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 116 | `0x784ec7` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 117 | `0x784ec7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 118 | `0x784ec7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x784eca` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x784ecc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LEFT** | Left bit shift |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |