# P-code Listing: `FUN_0076e464`

> **Function:** `FUN_0076e464` | **Entry:** `0x76e464` | **Total ops:** 151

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
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76e46d` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x76e46d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x76e46d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x76e474` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x76e478` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 5 | `0x76e482` | **INT_EQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x76e482` | **CBRANCH** | `` | `(ram, 0x76e4ac, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x76e482` | **COPY** | `(unique, 0x10000091, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x76e484` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 9 | `0x76e484` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x76e484` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x76e484` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000091, 4), (unique, 0x10000095, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x76e484` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x76e484` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x76e487` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 15 | `0x76e487` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 16 | `0x76e487` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 17 | `0x76e487` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x76e48a` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 19 | `0x76e48d` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| 20 | `0x76e48d` | **CBRANCH** | `` | `(ram, 0x76e494, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x76e48f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 22 | `0x76e492` | **BRANCH** | `` | `(ram, 0x76e498, 1)` | Unconditional jump to target address |
| 23 | `0x76e492` | **COPY** | `(unique, 0x10000089, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x76e494` | **CBRANCH** | `` | `(ram, 0x76e4a4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 25 | `0x76e494` | **COPY** | `(unique, 0x1000008d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x76e498` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Integer addition |
| 27 | `0x76e498` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000089, 4), (unique, 0x1000008d, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x76e498` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x76e49b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 30 | `0x76e49d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 31 | `0x76e4a2` | **CBRANCH** | `` | `(ram, 0x76e484, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 32 | `0x76e4a2` | **COPY** | `(unique, 0x10000095, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x76e4a4` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 34 | `0x76e4a4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x76e4a4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000095, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x76e4a4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x76e4a6` | **CBRANCH** | `` | `(ram, 0x76e58a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x76e4ac` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x76e4ae` | **INT_NEGATE** | `(register, 0x4, 4)` | `(unique, 0x17200, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 40 | `0x76e4b0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 41 | `0x76e4b1` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise AND |
| | | | | | |
| 42 | `0x76e4b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x76e4b5` | **CBRANCH** | `` | `(ram, 0x76e557, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x76e4bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x76e4bd` | **CBRANCH** | `` | `(ram, 0x76e4c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x76e4bf` | **INT_MULT** | `(unique, 0x10000038, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 47 | `0x76e4c1` | **BRANCH** | `` | `(ram, 0x76e4c6, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x76e4c5` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x76e4c6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000038, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x76e4c8` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 51 | `0x76e4cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 52 | `0x76e4d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x76e4d7` | **CBRANCH** | `` | `(ram, 0x76e4e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x76e4e5` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 55 | `0x76e4e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x76e4e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x76e4e8` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 58 | `0x76e4e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x76e4e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x76e4f2` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 61 | `0x76e4f2` | **COPY** | `(unique, 0x100000a5, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 62 | `0x76e4f2` | **COPY** | `(unique, 0x100000b5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x76e4f5` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 64 | `0x76e4f5` | **CBRANCH** | `` | `(ram, 0x76e4f7, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 65 | `0x76e4f5` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 66 | `0x76e4f5` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 67 | `0x76e4f5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 68 | `0x76e4f5` | **BRANCH** | `` | `(ram, 0x76e4f5, 1)` | Unconditional jump to target address |
| 69 | `0x76e4f5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x76e4f5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000a5, 4), (unique, 0x100000a9, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x76e4f5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000b5, 4), (unique, 0x100000b9, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x76e4f5` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x76e4f5` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x76e4f5` | **COPY** | `(unique, 0x100000a9, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 75 | `0x76e4f5` | **COPY** | `(unique, 0x100000b9, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x76e4f9` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x76e4f9` | **COPY** | `(unique, 0x1000009d, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 78 | `0x76e4f9` | **COPY** | `(unique, 0x100000ad, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x76e4fc` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 80 | `0x76e4fc` | **CBRANCH** | `` | `(ram, 0x76e4fe, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 81 | `0x76e4fc` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 82 | `0x76e4fc` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(unique, 0x100000d1, 4), (const, 0x1, 4)` | Integer addition |
| 83 | `0x76e4fc` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(unique, 0x100000d9, 4), (const, 0x1, 4)` | Integer addition |
| 84 | `0x76e4fc` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100000e1, 4)` | Load value from memory address |
| 85 | `0x76e4fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e5, 4), (unique, 0x12...` | Store value to memory address |
| 86 | `0x76e4fc` | **BRANCH** | `` | `(ram, 0x76e4fc, 1)` | Unconditional jump to target address |
| 87 | `0x76e4fc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x76e4fc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000009d, 4), (unique, 0x100000a1, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x76e4fc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000ad, 4), (unique, 0x100000b1, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x76e4fc` | **COPY** | `(unique, 0x100000a1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 91 | `0x76e4fc` | **COPY** | `(unique, 0x100000b1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 92 | `0x76e4fc` | **CAST** | `(unique, 0x100000d1, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 93 | `0x76e4fc` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| 94 | `0x76e4fc` | **CAST** | `(unique, 0x100000d9, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 95 | `0x76e4fc` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| 96 | `0x76e4fc` | **CAST** | `(unique, 0x100000e1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 97 | `0x76e4fc` | **CAST** | `(unique, 0x100000e5, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x76e4fe` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 99 | `0x76e4fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x76e4fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x76e501` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 102 | `0x76e501` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 103 | `0x76e557` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 104 | `0x76e557` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x76e557` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x76e55a` | **BRANCH** | `` | `(ram, 0x76e570, 1)` | Unconditional jump to target address |
| | | | | | |
| 107 | `0x76e55c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 108 | `0x76e55c` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 109 | `0x76e55c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x76e55f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x76e55f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x76e562` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 113 | `0x76e564` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 114 | `0x76e564` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x76e564` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x76e567` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 117 | `0x76e567` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 118 | `0x76e567` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x76e56a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x76e56a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x76e56d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 122 | `0x76e56f` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 123 | `0x76e570` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x76e572` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 125 | `0x76e572` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x76e572` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x76e575` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 128 | `0x76e575` | **CBRANCH** | `` | `(ram, 0x76e55c, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x76e57a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 130 | `0x76e57a` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 131 | `0x76e57a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x4, 4)` | Store value to memory address |
| 132 | `0x76e57a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x76e57d` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 134 | `0x76e57d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x76e57d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x76e580` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 137 | `0x76e580` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 138 | `0x76e580` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x1, 4)` | Store value to memory address |
| 139 | `0x76e580` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x76e587` | **INT_ADD** | `(unique, 0x1000010d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 141 | `0x76e587` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x76e587` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 143 | `0x76e587` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 144 | `0x76e587` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x76e58a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x76e58d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 147 | `0x76e58f` | **CBRANCH** | `` | `(ram, 0x76e593, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x76e591` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 149 | `0x76e595` | **CALL** | `` | `(ram, 0x8214bd, 8), (const, 0x0, 4)` | Direct function call |
| 150 | `0x76e595` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |