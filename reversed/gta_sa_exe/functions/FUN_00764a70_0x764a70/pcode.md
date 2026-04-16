# P-code Listing: `FUN_00764a70`

> **Function:** `FUN_00764a70` | **Entry:** `0x764a70` | **Total ops:** 113

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f18b0` | `0x7f18b0` | — | [method.md](../FUN_007f18b0_0x7f18b0/method.md) | No |
| `thunk_FUN_007f1930` | `0x7f1920` | — | [method.md](../thunk_FUN_007f1930_0x7f1920/method.md) | No |
| `thunk_FUN_007675b5` | `0x7675ee` | — | [method.md](../thunk_FUN_007675b5_0x7675ee/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x764a7c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc94c70, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x764a7e` | **CBRANCH** | `` | `(ram, 0x764b1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x764a84` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(ram, 0xc94c70, 4), (const, 0xc, 4)` | Integer addition |
| 3 | `0x764a84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x764a84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x764a87` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x764a8d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x20000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x764a93` | **CBRANCH** | `` | `(ram, 0x764b1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x764a99` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(ram, 0xc94c70, 4), (const, 0xc, 4)` | Integer addition |
| 9 | `0x764a99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x764a99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x764a9c` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x10000025, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 12 | `0x764a9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 13 | `0x764a9f` | **SUBPIECE** | `(unique, 0x10000025, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 14 | `0x764aa2` | **CBRANCH** | `` | `(ram, 0x764abb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x764aa7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x764aad` | **CALL** | `` | `(ram, 0x7f18b0, 8), (unique, 0x6600, 4), (ram, 0xc94c70, ...` | Direct function call |
| 17 | `0x764aad` | **INDIRECT** | `(ram, 0x8d745c, 4)` | `(ram, 0x8d745c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x764aad` | **INDIRECT** | `(ram, 0x8d746c, 4)` | `(ram, 0x8d746c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x764aad` | **INDIRECT** | `(ram, 0x8d747c, 4)` | `(ram, 0x8d747c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x764aad` | **INDIRECT** | `(ram, 0x8d748c, 4)` | `(ram, 0x8d748c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x764aad` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x764aad` | **INDIRECT** | `(ram, 0xc94c7c, 4)` | `(ram, 0xc94c7c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x764ab5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x764ab9` | **BRANCH** | `` | `(ram, 0x764b21, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x764ac1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc94c7c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x764ac3` | **CBRANCH** | `` | `(ram, 0x764b06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x764acb` | **CALL** | `` | `(ram, 0x7f1920, 8), (unique, 0x10000068, 4), (ram, 0xc94c...` | Direct function call |
| 28 | `0x764acb` | **INDIRECT** | `(ram, 0x8d745c, 4)` | `(ram, 0x8d745c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x764acb` | **INDIRECT** | `(ram, 0x8d746c, 4)` | `(ram, 0x8d746c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x764acb` | **INDIRECT** | `(ram, 0x8d747c, 4)` | `(ram, 0x8d747c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x764acb` | **INDIRECT** | `(ram, 0x8d748c, 4)` | `(ram, 0x8d748c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x764acb` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x764acb` | **INDIRECT** | `(ram, 0xc94c7c, 4)` | `(ram, 0xc94c7c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x764acb` | **PTRSUB** | `(unique, 0x10000068, 4)` | `(const, 0x0, 4), (const, 0x8d7450, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x764ad8` | **COPY** | `(ram, 0x8d745c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x764ae2` | **COPY** | `(ram, 0x8d746c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x764aec` | **COPY** | `(ram, 0x8d747c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x764af6` | **COPY** | `(ram, 0x8d748c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x764b00` | **PTRSUB** | `(ram, 0xc94c7c, 4)` | `(const, 0x0, 4), (const, 0x8d7450, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x764b06` | **MULTIEQUAL** | `(ram, 0x8d745c, 4)` | `(ram, 0x8d745c, 4), (ram, 0x8d745c, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x764b06` | **MULTIEQUAL** | `(ram, 0x8d746c, 4)` | `(ram, 0x8d746c, 4), (ram, 0x8d746c, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x764b06` | **MULTIEQUAL** | `(ram, 0x8d747c, 4)` | `(ram, 0x8d747c, 4), (ram, 0x8d747c, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x764b06` | **MULTIEQUAL** | `(ram, 0x8d748c, 4)` | `(ram, 0x8d748c, 4), (ram, 0x8d748c, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x764b06` | **MULTIEQUAL** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (ram, 0xc94c70, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x764b06` | **MULTIEQUAL** | `(ram, 0xc94c7c, 4)` | `(ram, 0xc94c7c, 4), (ram, 0xc94c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x764b0b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x764b0f` | **CALL** | `` | `(ram, 0x7f18b0, 8), (unique, 0x6600, 4), (ram, 0xc94c7c, ...` | Direct function call |
| 48 | `0x764b0f` | **INDIRECT** | `(ram, 0x8d745c, 4)` | `(ram, 0x8d745c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x764b0f` | **INDIRECT** | `(ram, 0x8d746c, 4)` | `(ram, 0x8d746c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x764b0f` | **INDIRECT** | `(ram, 0x8d747c, 4)` | `(ram, 0x8d747c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x764b0f` | **INDIRECT** | `(ram, 0x8d748c, 4)` | `(ram, 0x8d748c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x764b0f` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x764b0f` | **INDIRECT** | `(ram, 0xc94c7c, 4)` | `(ram, 0xc94c7c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x764b17` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x764b1b` | **BRANCH** | `` | `(ram, 0x764b21, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x764b21` | **MULTIEQUAL** | `(ram, 0x8d745c, 4)` | `(ram, 0x8d745c, 4), (ram, 0x8d745c, 4), (ram, 0x8d745c, 4...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x764b21` | **MULTIEQUAL** | `(ram, 0x8d746c, 4)` | `(ram, 0x8d746c, 4), (ram, 0x8d746c, 4), (ram, 0x8d746c, 4...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x764b21` | **MULTIEQUAL** | `(ram, 0x8d747c, 4)` | `(ram, 0x8d747c, 4), (ram, 0x8d747c, 4), (ram, 0x8d747c, 4...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x764b21` | **MULTIEQUAL** | `(ram, 0x8d748c, 4)` | `(ram, 0x8d748c, 4), (ram, 0x8d748c, 4), (ram, 0x8d748c, 4...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x764b21` | **MULTIEQUAL** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (ram, 0xc94c70, 4), (ram, 0xc94c70, 4...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x764b21` | **MULTIEQUAL** | `(ram, 0xc94c7c, 4)` | `(ram, 0xc94c7c, 4), (ram, 0xc94c7c, 4), (ram, 0xc94c7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x764b21` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4), (stack, 0x8, 4)...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x764b25` | **CALL** | `` | `(ram, 0x7675ee, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 64 | `0x764b25` | **INDIRECT** | `(ram, 0x8d745c, 4)` | `(ram, 0x8d745c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x764b25` | **INDIRECT** | `(ram, 0x8d746c, 4)` | `(ram, 0x8d746c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x764b25` | **INDIRECT** | `(ram, 0x8d747c, 4)` | `(ram, 0x8d747c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x764b25` | **INDIRECT** | `(ram, 0x8d748c, 4)` | `(ram, 0x8d748c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x764b25` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x764b25` | **INDIRECT** | `(ram, 0xc94c7c, 4)` | `(ram, 0xc94c7c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x764b2a` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 71 | `0x764b2a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 72 | `0x764b2a` | **INDIRECT** | `(ram, 0x8d745c, 4)` | `(ram, 0x8d745c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x764b2a` | **INDIRECT** | `(ram, 0x8d746c, 4)` | `(ram, 0x8d746c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x764b2a` | **INDIRECT** | `(ram, 0x8d747c, 4)` | `(ram, 0x8d747c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x764b2a` | **INDIRECT** | `(ram, 0x8d748c, 4)` | `(ram, 0x8d748c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x764b2a` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x764b2a` | **INDIRECT** | `(ram, 0xc94c7c, 4)` | `(ram, 0xc94c7c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x764b2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x764b31` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 80 | `0x764b31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 81 | `0x764b31` | **INDIRECT** | `(ram, 0x8d745c, 4)` | `(ram, 0x8d745c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x764b31` | **INDIRECT** | `(ram, 0x8d746c, 4)` | `(ram, 0x8d746c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x764b31` | **INDIRECT** | `(ram, 0x8d747c, 4)` | `(ram, 0x8d747c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x764b31` | **INDIRECT** | `(ram, 0x8d748c, 4)` | `(ram, 0x8d748c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x764b31` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x764b31` | **INDIRECT** | `(ram, 0xc94c7c, 4)` | `(ram, 0xc94c7c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x764b31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x764b38` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(stack, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 89 | `0x764b38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 90 | `0x764b38` | **INDIRECT** | `(ram, 0x8d745c, 4)` | `(ram, 0x8d745c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x764b38` | **INDIRECT** | `(ram, 0x8d746c, 4)` | `(ram, 0x8d746c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x764b38` | **INDIRECT** | `(ram, 0x8d747c, 4)` | `(ram, 0x8d747c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x764b38` | **INDIRECT** | `(ram, 0x8d748c, 4)` | `(ram, 0x8d748c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x764b38` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x764b38` | **INDIRECT** | `(ram, 0xc94c7c, 4)` | `(ram, 0xc94c7c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x764b38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x764b3f` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(stack, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 98 | `0x764b3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 99 | `0x764b3f` | **INDIRECT** | `(ram, 0x8d745c, 4)` | `(ram, 0x8d745c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x764b3f` | **INDIRECT** | `(ram, 0x8d746c, 4)` | `(ram, 0x8d746c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x764b3f` | **INDIRECT** | `(ram, 0x8d747c, 4)` | `(ram, 0x8d747c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x764b3f` | **INDIRECT** | `(ram, 0x8d748c, 4)` | `(ram, 0x8d748c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x764b3f` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x764b3f` | **INDIRECT** | `(ram, 0xc94c7c, 4)` | `(ram, 0xc94c7c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x764b3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x764b4a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 107 | `0x764b4a` | **COPY** | `(ram, 0x8d745c, 4)` | `(ram, 0x8d745c, 4)` | Direct copy/assignment of a value |
| 108 | `0x764b4a` | **COPY** | `(ram, 0x8d746c, 4)` | `(ram, 0x8d746c, 4)` | Direct copy/assignment of a value |
| 109 | `0x764b4a` | **COPY** | `(ram, 0x8d747c, 4)` | `(ram, 0x8d747c, 4)` | Direct copy/assignment of a value |
| 110 | `0x764b4a` | **COPY** | `(ram, 0x8d748c, 4)` | `(ram, 0x8d748c, 4)` | Direct copy/assignment of a value |
| 111 | `0x764b4a` | **COPY** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4)` | Direct copy/assignment of a value |
| 112 | `0x764b4a` | **COPY** | `(ram, 0xc94c7c, 4)` | `(ram, 0xc94c7c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |