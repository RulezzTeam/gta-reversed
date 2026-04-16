# P-code Listing: `thunk_FUN_01565770`

> **Function:** `thunk_FUN_01565770` | **Entry:** `0x4934f0` | **Total ops:** 136

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004839a0` | `0x4839a0` | — | [method.md](../FUN_004839a0_0x4839a0/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1565777` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4839a0, 8), (stack, 0x4, 4), (const, 0x2, 4)` | Direct function call |
| 1 | `0x1565777` | **INDIRECT** | `(ram, 0x734ea2, 4)` | `(ram, 0x734ea2, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x1565777` | **INDIRECT** | `(ram, 0x1560504, 4)` | `(ram, 0x1560504, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1565777` | **INDIRECT** | `(ram, 0x1560508, 4)` | `(ram, 0x1560508, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x156577f` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 5 | `0x1565781` | **CBRANCH** | `` | `(ram, 0x1565856, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x156579f` | **PTRSUB** | `(unique, 0x10000093, 4)` | `(const, 0x0, 4), (const, 0xa94dac, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x156579f` | **INT_MULT** | `(unique, 0x100000af, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 8 | `0x156579f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4), (unique, 0x100000af, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x15657a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 4)` | Store value to memory address |
| 10 | `0x15657a2` | **INDIRECT** | `(ram, 0x734ea2, 4)` | `(ram, 0x734ea2, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x15657a2` | **INDIRECT** | `(ram, 0x1560504, 4)` | `(ram, 0x1560504, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x15657a2` | **INDIRECT** | `(ram, 0x1560508, 4)` | `(ram, 0x1560508, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x15657a2` | **PTRSUB** | `(unique, 0x10000087, 4)` | `(const, 0x0, 4), (const, 0xa94d70, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x15657a2` | **INT_MULT** | `(unique, 0x100000b7, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 15 | `0x15657a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000087, 4), (unique, 0x100000b7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x15657a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x18, 4)` | Store value to memory address |
| 17 | `0x15657a5` | **INDIRECT** | `(ram, 0x734ea2, 4)` | `(ram, 0x734ea2, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x15657a5` | **INDIRECT** | `(ram, 0x1560504, 4)` | `(ram, 0x1560504, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x15657a5` | **INDIRECT** | `(ram, 0x1560508, 4)` | `(ram, 0x1560508, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x15657a5` | **PTRSUB** | `(unique, 0x1000008b, 4)` | `(const, 0x0, 4), (const, 0xa94d74, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x15657a5` | **INT_MULT** | `(unique, 0x100000bf, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 22 | `0x15657a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000008b, 4), (unique, 0x100000bf, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x15657a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 24 | `0x15657a8` | **INDIRECT** | `(ram, 0x734ea2, 4)` | `(ram, 0x734ea2, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x15657a8` | **INDIRECT** | `(ram, 0x1560504, 4)` | `(ram, 0x1560504, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x15657a8` | **INDIRECT** | `(ram, 0x1560508, 4)` | `(ram, 0x1560508, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x15657a8` | **PTRSUB** | `(unique, 0x1000008f, 4)` | `(const, 0x0, 4), (const, 0xa94d78, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x15657a8` | **INT_MULT** | `(unique, 0x100000c7, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 29 | `0x15657a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000008f, 4), (unique, 0x100000c7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x15657ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x15657ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x15657af` | **CBRANCH** | `` | `(ram, 0x15657d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x15657c8` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 34 | `0x15657c8` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 35 | `0x15657d3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 36 | `0x15657d3` | **COPY** | `(ram, 0x734ea2, 4)` | `(ram, 0x734ea2, 4)` | Direct copy/assignment of a value |
| 37 | `0x15657d3` | **COPY** | `(ram, 0x1560504, 4)` | `(ram, 0x1560504, 4)` | Direct copy/assignment of a value |
| 38 | `0x15657d3` | **COPY** | `(ram, 0x1560508, 4)` | `(ram, 0x1560508, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x15657d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x15657d4` | **PTRSUB** | `(unique, 0x10000097, 4)` | `(const, 0x0, 4), (const, 0xa94db4, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x15657d4` | **INT_MULT** | `(unique, 0x100000cf, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 42 | `0x15657d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000097, 4), (unique, 0x100000cf, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x15657d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x15657d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x15657d9` | **INDIRECT** | `(ram, 0x734ea2, 4)` | `(ram, 0x734ea2, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x15657d9` | **INDIRECT** | `(ram, 0x1560504, 4)` | `(ram, 0x1560504, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x15657d9` | **INDIRECT** | `(ram, 0x1560508, 4)` | `(ram, 0x1560508, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x15657df` | **PTRSUB** | `(unique, 0x1000009b, 4)` | `(const, 0x0, 4), (const, 0xa94db4, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x15657df` | **INT_MULT** | `(unique, 0x100000d7, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 50 | `0x15657df` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000009b, 4), (unique, 0x100000d7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x15657e2` | **CBRANCH** | `` | `(ram, 0x15657ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x15657e5` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6600, 4)` | Direct function call |
| 53 | `0x15657e5` | **INDIRECT** | `(ram, 0x734ea2, 4)` | `(ram, 0x734ea2, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x15657e5` | **INDIRECT** | `(ram, 0x1560504, 4)` | `(ram, 0x1560504, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x15657e5` | **INDIRECT** | `(ram, 0x1560508, 4)` | `(ram, 0x1560508, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x15657ea` | **MULTIEQUAL** | `(ram, 0x734ea2, 4)` | `(ram, 0x734ea2, 4), (ram, 0x734ea2, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x15657ea` | **MULTIEQUAL** | `(ram, 0x1560504, 4)` | `(ram, 0x1560504, 4), (ram, 0x1560504, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x15657ea` | **MULTIEQUAL** | `(ram, 0x1560508, 4)` | `(ram, 0x1560508, 4), (ram, 0x1560508, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x15657ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x15657f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 61 | `0x15657f0` | **INDIRECT** | `(ram, 0x734ea2, 4)` | `(ram, 0x734ea2, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x15657f0` | **INDIRECT** | `(ram, 0x1560504, 4)` | `(ram, 0x1560504, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x15657f0` | **INDIRECT** | `(ram, 0x1560508, 4)` | `(ram, 0x1560508, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x15657f2` | **CBRANCH** | `` | `(ram, 0x15657fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x15657f5` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6600, 4)` | Direct function call |
| 66 | `0x15657f5` | **INDIRECT** | `(ram, 0x734ea2, 4)` | `(ram, 0x734ea2, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x15657f5` | **INDIRECT** | `(ram, 0x1560504, 4)` | `(ram, 0x1560504, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x15657f5` | **INDIRECT** | `(ram, 0x1560508, 4)` | `(ram, 0x1560508, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x15657fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x15657fa` | **MULTIEQUAL** | `(ram, 0x734ea2, 4)` | `(ram, 0x734ea2, 4), (ram, 0x734ea2, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x15657fa` | **MULTIEQUAL** | `(ram, 0x1560504, 4)` | `(ram, 0x1560504, 4), (ram, 0x1560504, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x15657fa` | **MULTIEQUAL** | `(ram, 0x1560508, 4)` | `(ram, 0x1560508, 4), (ram, 0x1560508, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x15657fa` | **PTRSUB** | `(unique, 0x1000009f, 4)` | `(const, 0x0, 4), (const, 0xa94db8, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x15657fa` | **INT_MULT** | `(unique, 0x100000df, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 75 | `0x15657fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000009f, 4), (unique, 0x100000df, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x15657fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x15657ff` | **PTRSUB** | `(unique, 0x100000a3, 4)` | `(const, 0x0, 4), (const, 0xa94db8, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x15657ff` | **INT_MULT** | `(unique, 0x100000e7, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 79 | `0x15657ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000a3, 4), (unique, 0x100000e7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x1565802` | **CBRANCH** | `` | `(ram, 0x156580a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x1565805` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6600, 4)` | Direct function call |
| 82 | `0x1565805` | **INDIRECT** | `(ram, 0x734ea2, 4)` | `(ram, 0x734ea2, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1565805` | **INDIRECT** | `(ram, 0x1560504, 4)` | `(ram, 0x1560504, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1565805` | **INDIRECT** | `(ram, 0x1560508, 4)` | `(ram, 0x1560508, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x156580a` | **MULTIEQUAL** | `(ram, 0x734ea2, 4)` | `(ram, 0x734ea2, 4), (ram, 0x734ea2, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x156580a` | **MULTIEQUAL** | `(ram, 0x1560504, 4)` | `(ram, 0x1560504, 4), (ram, 0x1560504, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x156580a` | **MULTIEQUAL** | `(ram, 0x1560508, 4)` | `(ram, 0x1560508, 4), (ram, 0x1560508, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x156580e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x1565810` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 90 | `0x1565810` | **INDIRECT** | `(ram, 0x734ea2, 4)` | `(ram, 0x734ea2, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1565810` | **INDIRECT** | `(ram, 0x1560504, 4)` | `(ram, 0x1560504, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1565810` | **INDIRECT** | `(ram, 0x1560508, 4)` | `(ram, 0x1560508, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x1565812` | **CBRANCH** | `` | `(ram, 0x156581a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x1565815` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6600, 4)` | Direct function call |
| 95 | `0x1565815` | **INDIRECT** | `(ram, 0x734ea2, 4)` | `(ram, 0x734ea2, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1565815` | **INDIRECT** | `(ram, 0x1560504, 4)` | `(ram, 0x1560504, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1565815` | **INDIRECT** | `(ram, 0x1560508, 4)` | `(ram, 0x1560508, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x156581a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x156581a` | **MULTIEQUAL** | `(ram, 0x734ea2, 4)` | `(ram, 0x734ea2, 4), (ram, 0x734ea2, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x156581a` | **MULTIEQUAL** | `(ram, 0x1560504, 4)` | `(ram, 0x1560504, 4), (ram, 0x1560504, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x156581a` | **MULTIEQUAL** | `(ram, 0x1560508, 4)` | `(ram, 0x1560508, 4), (ram, 0x1560508, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x156581a` | **PTRSUB** | `(unique, 0x100000a7, 4)` | `(const, 0x0, 4), (const, 0xa94dbc, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x156581a` | **INT_MULT** | `(unique, 0x100000ef, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 104 | `0x156581a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000a7, 4), (unique, 0x100000ef, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x156581d` | **PTRSUB** | `(unique, 0x100000ab, 4)` | `(const, 0x0, 4), (const, 0xa94dbc, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x156581d` | **INT_MULT** | `(unique, 0x100000f7, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 107 | `0x156581d` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100000ab, 4), (unique, 0x100000f7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x1565820` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x1565822` | **CBRANCH** | `` | `(ram, 0x156582a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x1565825` | **CALL** | `` | `(ram, 0x571a00, 8), (register, 0x18, 4)` | Direct function call |
| 111 | `0x1565825` | **INDIRECT** | `(ram, 0x734ea2, 4)` | `(ram, 0x734ea2, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1565825` | **INDIRECT** | `(ram, 0x1560504, 4)` | `(ram, 0x1560504, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1565825` | **INDIRECT** | `(ram, 0x1560508, 4)` | `(ram, 0x1560508, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x156582a` | **MULTIEQUAL** | `(ram, 0x734ea2, 4)` | `(ram, 0x734ea2, 4), (ram, 0x734ea2, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x156582a` | **MULTIEQUAL** | `(ram, 0x1560504, 4)` | `(ram, 0x1560504, 4), (ram, 0x1560504, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x156582a` | **MULTIEQUAL** | `(ram, 0x1560508, 4)` | `(ram, 0x1560508, 4), (ram, 0x1560508, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x156582e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 118 | `0x1565830` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (stack, 0x10, 4)` | Store value to memory address |
| 119 | `0x1565830` | **INDIRECT** | `(ram, 0x734ea2, 4)` | `(ram, 0x734ea2, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1565830` | **INDIRECT** | `(ram, 0x1560504, 4)` | `(ram, 0x1560504, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1565830` | **INDIRECT** | `(ram, 0x1560508, 4)` | `(ram, 0x1560508, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x1565832` | **CBRANCH** | `` | `(ram, 0x1565854, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x1565848` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 124 | `0x1565848` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 125 | `0x1565853` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 126 | `0x1565853` | **COPY** | `(ram, 0x734ea2, 4)` | `(ram, 0x734ea2, 4)` | Direct copy/assignment of a value |
| 127 | `0x1565853` | **COPY** | `(ram, 0x1560504, 4)` | `(ram, 0x1560504, 4)` | Direct copy/assignment of a value |
| 128 | `0x1565853` | **COPY** | `(ram, 0x1560508, 4)` | `(ram, 0x1560508, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x1565856` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 130 | `0x1565856` | **COPY** | `(ram, 0x734ea2, 4)` | `(ram, 0x734ea2, 4)` | Direct copy/assignment of a value |
| 131 | `0x1565856` | **MULTIEQUAL** | `(ram, 0x734ea2, 4)` | `(ram, 0x734ea2, 4), (ram, 0x734ea2, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x1565856` | **COPY** | `(ram, 0x1560504, 4)` | `(ram, 0x1560504, 4)` | Direct copy/assignment of a value |
| 133 | `0x1565856` | **MULTIEQUAL** | `(ram, 0x1560504, 4)` | `(ram, 0x1560504, 4), (ram, 0x1560504, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x1565856` | **COPY** | `(ram, 0x1560508, 4)` | `(ram, 0x1560508, 4)` | Direct copy/assignment of a value |
| 135 | `0x1565856` | **MULTIEQUAL** | `(ram, 0x1560508, 4)` | `(ram, 0x1560508, 4), (ram, 0x1560508, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |