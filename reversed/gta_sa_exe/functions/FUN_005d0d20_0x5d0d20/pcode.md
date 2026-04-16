# P-code Listing: `FUN_005d0d20`

> **Function:** `FUN_005d0d20` | **Entry:** `0x5d0d20` | **Total ops:** 107

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_005389e0` | `0x5389e0` | — | [method.md](../FUN_005389e0_0x5389e0/method.md) | No |
| `operator_new` | `0x821195` | — | [method.md](../operator_new_0x821195/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d0d24` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5d0d26` | **CBRANCH** | `` | `(ram, 0x5d0d5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5d0d2d` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000076, 4), (unique, 0x1000007a, 4)` | Integer subtraction |
| 3 | `0x5d0d2d` | **PTRSUB** | `(unique, 0x1000006a, 4)` | `(const, 0x0, 4), (const, 0xc15fc8, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x5d0d2d` | **CAST** | `(unique, 0x10000076, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| 5 | `0x5d0d2d` | **CAST** | `(unique, 0x1000007a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5d0d30` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 7 | `0x5d0d30` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5d0d30` | **MULTIEQUAL** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4), (ram, 0x8d2be0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5d0d30` | **MULTIEQUAL** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (ram, 0xc16ee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5d0d30` | **MULTIEQUAL** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (ram, 0xc16eec, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5d0d30` | **MULTIEQUAL** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (ram, 0xc16ef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x5d0d30` | **MULTIEQUAL** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (ram, 0xc16ef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x5d0d30` | **MULTIEQUAL** | `(ram, 0xc16ef8, 4)` | `(ram, 0xc16ef8, 4), (ram, 0xc16ef8, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x5d0d30` | **MULTIEQUAL** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (ram, 0xc17034, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x5d0d32` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5d0d32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 17 | `0x5d0d32` | **INDIRECT** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5d0d32` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5d0d32` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5d0d32` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5d0d32` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5d0d32` | **INDIRECT** | `(ram, 0xc16ef8, 4)` | `(ram, 0xc16ef8, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5d0d32` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x5d0d35` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x5d0d36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x5d0d38` | **CBRANCH** | `` | `(ram, 0x5d0d30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x5d0d43` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 28 | `0x5d0d54` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x10000066, 4), (unique, 0x1...` | Direct function call |
| 29 | `0x5d0d54` | **INDIRECT** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5d0d54` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5d0d54` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5d0d54` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5d0d54` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5d0d54` | **INDIRECT** | `(ram, 0xc16ef8, 4)` | `(ram, 0xc16ef8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5d0d54` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5d0d54` | **COPY** | `(unique, 0x1000005e, 4)` | `(const, 0x86bad4, 4)` | Direct copy/assignment of a value |
| 37 | `0x5d0d54` | **PTRSUB** | `(unique, 0x10000062, 4)` | `(const, 0x0, 4), (const, 0x86badc, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x5d0d54` | **PTRSUB** | `(unique, 0x10000066, 4)` | `(const, 0x0, 4), (const, 0xc15f60, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x5d0d54` | **PTRSUB** | `(unique, 0x10000072, 4)` | `(const, 0x0, 4), (const, 0xc16f18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x5d0d5c` | **MULTIEQUAL** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4), (ram, 0x8d2be0, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5d0d5c` | **MULTIEQUAL** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (ram, 0xc16ee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x5d0d5c` | **MULTIEQUAL** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (ram, 0xc16eec, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x5d0d5c` | **MULTIEQUAL** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (ram, 0xc16ef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x5d0d5c` | **MULTIEQUAL** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (ram, 0xc16ef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5d0d5c` | **MULTIEQUAL** | `(ram, 0xc16ef8, 4)` | `(ram, 0xc16ef8, 4), (ram, 0xc16ef8, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5d0d5c` | **MULTIEQUAL** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (ram, 0xc17034, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x5d0d66` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x538900, 8), (unique, 0x1000006e, 4), (unique, 0x1...` | Direct function call |
| 48 | `0x5d0d66` | **INDIRECT** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5d0d66` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5d0d66` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5d0d66` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5d0d66` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5d0d66` | **INDIRECT** | `(ram, 0xc16ef8, 4)` | `(ram, 0xc16ef8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5d0d66` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5d0d66` | **PTRSUB** | `(unique, 0x1000005a, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x5d0d66` | **PTRSUB** | `(unique, 0x1000006e, 4)` | `(const, 0x0, 4), (const, 0xc15fc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x5d0d6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x5d0d70` | **COPY** | `(ram, 0xc16ef0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x5d0d75` | **CBRANCH** | `` | `(ram, 0x5d0d84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x5d0d77` | **COPY** | `(ram, 0xc17034, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x5d0d81` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x5d0d83` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 63 | `0x5d0d83` | **COPY** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4)` | Direct copy/assignment of a value |
| 64 | `0x5d0d83` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 65 | `0x5d0d83` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 66 | `0x5d0d83` | **COPY** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4)` | Direct copy/assignment of a value |
| 67 | `0x5d0d83` | **COPY** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4)` | Direct copy/assignment of a value |
| 68 | `0x5d0d83` | **COPY** | `(ram, 0xc16ef8, 4)` | `(ram, 0xc16ef8, 4)` | Direct copy/assignment of a value |
| 69 | `0x5d0d83` | **COPY** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x5d0d85` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5389e0, 8), (register, 0x0, 4)` | Direct function call |
| 71 | `0x5d0d85` | **INDIRECT** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5d0d85` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5d0d85` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5d0d85` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(register, 0x0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5d0d85` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5d0d85` | **INDIRECT** | `(ram, 0xc16ef8, 4)` | `(ram, 0xc16ef8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5d0d85` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x5d0d94` | **COPY** | `(ram, 0x8d2be0, 4)` | `(const, 0xc800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x5d0d99` | **COPY** | `(ram, 0xc16eec, 4)` | `(const, 0xc800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x5d0da6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc16ee8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x5d0da8` | **COPY** | `(ram, 0xc16ef4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x5d0db2` | **CBRANCH** | `` | `(ram, 0x5d0dc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x5d0db9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (const, 0xc801, 4)` | Direct function call |
| 84 | `0x5d0db9` | **INDIRECT** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5d0db9` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5d0db9` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5d0db9` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5d0db9` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5d0db9` | **INDIRECT** | `(ram, 0xc16ef8, 4)` | `(register, 0x0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5d0db9` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x5d0dc6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 92 | `0x5d0dc6` | **MULTIEQUAL** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4), (ram, 0x8d2be0, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x5d0dc6` | **MULTIEQUAL** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x5d0dc6` | **MULTIEQUAL** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (ram, 0xc16eec, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x5d0dc6` | **MULTIEQUAL** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (ram, 0xc16ef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x5d0dc6` | **MULTIEQUAL** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (ram, 0xc16ef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x5d0dc6` | **MULTIEQUAL** | `(ram, 0xc16ef8, 4)` | `(register, 0x0, 4), (ram, 0xc16ef8, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x5d0dc6` | **MULTIEQUAL** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (ram, 0xc17034, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x5d0dc8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 100 | `0x5d0dc8` | **COPY** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4)` | Direct copy/assignment of a value |
| 101 | `0x5d0dc8` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 102 | `0x5d0dc8` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 103 | `0x5d0dc8` | **COPY** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4)` | Direct copy/assignment of a value |
| 104 | `0x5d0dc8` | **COPY** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4)` | Direct copy/assignment of a value |
| 105 | `0x5d0dc8` | **COPY** | `(ram, 0xc16ef8, 4)` | `(ram, 0xc16ef8, 4)` | Direct copy/assignment of a value |
| 106 | `0x5d0dc8` | **COPY** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |