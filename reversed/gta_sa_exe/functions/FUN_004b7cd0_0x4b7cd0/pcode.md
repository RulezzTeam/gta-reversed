# P-code Listing: `FUN_004b7cd0`

> **Function:** `FUN_004b7cd0` | **Entry:** `0x4b7cd0` | **Total ops:** 133

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004b57a0` | `0x4b57a0` | — | [method.md](../FUN_004b57a0_0x4b57a0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005f6a10` | `0x5f6a10` | — | [method.md](../FUN_005f6a10_0x5f6a10/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b7cd9` | **COPY** | `(register, 0x14, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4b7cdc` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4b7ce4` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xa9b020, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x4b7cf0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x4b7cf0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x4b7cf0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x4b7cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x4b7cf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x4b7cf4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 9 | `0x4b7cf4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x4b7cf7` | **CBRANCH** | `` | `(ram, 0x4b7d15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4b7cf9` | **LOAD** | `(unique, 0x100000eb, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 12 | `0x4b7cf9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4b7cfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x4b7cfd` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 15 | `0x4b7cfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x4b7cfd` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 17 | `0x4b7cfd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4b7cfd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4b7d02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x4b7d06` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 21 | `0x4b7d06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x4b7d06` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 23 | `0x4b7d06` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4b7d06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4b7d09` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x4b7d0b` | **CBRANCH** | `` | `(ram, 0x4b7d23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4b7d0b` | **COPY** | `(unique, 0x100000db, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4b7d0d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x4b7d10` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x4b7d10` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x4b7d14` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 32 | `0x4b7d14` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 33 | `0x4b7d14` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 34 | `0x4b7d14` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 35 | `0x4b7d15` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x4b7d18` | **CBRANCH** | `` | `(ram, 0x4b7d23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4b7d18` | **COPY** | `(unique, 0x100000df, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x4b7d1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 39 | `0x4b7d1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x4b7d1d` | **CBRANCH** | `` | `(ram, 0x4b7d23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4b7d1d` | **COPY** | `(unique, 0x100000e3, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x4b7d1f` | **COPY** | `(unique, 0x100000e7, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x4b7d23` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100000db, 4), (unique, 0x100000df, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x4b7d23` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x4b7d27` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 46 | `0x4b7d28` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x4b7d35` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000f7, 4), (const, 0xa9b0a0, 4)` | Signed integer less-than (<) |
| 48 | `0x4b7d35` | **CBRANCH** | `` | `(ram, 0x4b7cf0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4b7d35` | **CAST** | `(unique, 0x100000f7, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4b7d37` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x4b7d3a` | **CBRANCH** | `` | `(ram, 0x4b7d0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x4b7d3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x4b7d40` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x4b7d42` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 55 | `0x4b7d42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x4b7d42` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 57 | `0x4b7d42` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4b7d42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4b7d45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x4b7d48` | **CBRANCH** | `` | `(ram, 0x4b7d56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x4b7d4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 62 | `0x4b7d4e` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 63 | `0x4b7d4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x4b7d4e` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 65 | `0x4b7d4e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4b7d4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x4b7d51` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x25, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x4b7d54` | **CBRANCH** | `` | `(ram, 0x4b7db7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x4b7d56` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x4b7d5d` | **CALL** | `` | `(ram, 0x4b57a0, 8), (stack, 0x8, 4)` | Direct function call |
| 71 | `0x4b7d5d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x4b7d64` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 73 | `0x4b7d64` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x4b7d86` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f6a10, 8), (stack, 0x4, 4)` | Direct function call |
| 75 | `0x4b7d86` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x4b7d8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x4b7d8d` | **CBRANCH** | `` | `(ram, 0x4b7db5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x4b7d8f` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(stack, 0x4, 4), (const, 0x484, 4)` | Integer addition |
| 79 | `0x4b7d8f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 80 | `0x4b7d8f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 81 | `0x4b7d8f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x4b7d96` | **CBRANCH** | `` | `(ram, 0x4b7db5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x4b7d98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x4b7d98` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x4b7d9b` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 86 | `0x4b7d9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x4b7d9b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x4b7da1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000008d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 89 | `0x4b7da1` | **INT_AND** | `(unique, 0x1000008d, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 90 | `0x4b7da4` | **CBRANCH** | `` | `(ram, 0x4b7db5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x4b7da6` | **INT_ADD** | `(unique, 0x1000010f, 4)` | `(unique, 0x1000010b, 4), (const, 0xe, 4)` | Integer addition |
| 92 | `0x4b7da6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x4b7da6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xc8, 2)` | Integer inequality comparison (!=) |
| 94 | `0x4b7da6` | **CAST** | `(unique, 0x1000010b, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 95 | `0x4b7da6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x4b7dac` | **CBRANCH** | `` | `(ram, 0x4b7db5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x4b7dae` | **COPY** | `(register, 0xc, 4)` | `(const, 0x1388, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x4b7db3` | **BRANCH** | `` | `(ram, 0x4b7db7, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x4b7db5` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x4b7db7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x4b7db7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x4b7dbb` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 103 | `0x4b7dbe` | **PTRSUB** | `(unique, 0x100000a0, 4)` | `(const, 0x0, 4), (const, 0xa9b018, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x4b7dbe` | **INT_MULT** | `(unique, 0x100000bc, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 105 | `0x4b7dbe` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x100000a0, 4), (unique, 0x100000bc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x4b7dc4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x4b7dc8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (stack, 0x4, 4)` | Store value to memory address |
| 108 | `0x4b7dc8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x4b7dca` | **CBRANCH** | `` | `(ram, 0x4b7dd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x4b7dcd` | **CALL** | `` | `(ram, 0x571b70, 8), (register, 0x14, 4)` | Direct function call |
| 111 | `0x4b7dcd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x4b7dd2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x4b7dd2` | **COPY** | `(unique, 0x100000d7, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x4b7ddc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 115 | `0x4b7ddc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4b7ddc` | **PTRSUB** | `(unique, 0x100000a8, 4)` | `(const, 0x0, 4), (const, 0xa9b020, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x4b7ddc` | **INT_MULT** | `(unique, 0x100000c4, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 118 | `0x4b7ddc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000a8, 4), (unique, 0x100000c4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x4b7ddf` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x100000d7, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 120 | `0x4b7de2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 121 | `0x4b7de2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000113, 4), (stack, 0x8, 4)` | Store value to memory address |
| 122 | `0x4b7de2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4b7de2` | **PTRSUB** | `(unique, 0x100000a4, 4)` | `(const, 0x0, 4), (const, 0xa9b01c, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x4b7de2` | **CAST** | `(unique, 0x10000113, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x4b7de5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 126 | `0x4b7de5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4b7de5` | **PTRSUB** | `(unique, 0x100000ac, 4)` | `(const, 0x0, 4), (const, 0xa9b024, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x4b7de5` | **INT_MULT** | `(unique, 0x100000cc, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 129 | `0x4b7de5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000ac, 4), (unique, 0x100000cc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x4b7dea` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x4b7dee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 132 | `0x4b7dee` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |