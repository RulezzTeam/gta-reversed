# P-code Listing: `FUN_00764b50`

> **Function:** `FUN_00764b50` | **Entry:** `0x764b50` | **Total ops:** 97

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_007f1930` | `0x7f1920` | — | [method.md](../thunk_FUN_007f1930_0x7f1920/method.md) | No |
| `FUN_007f18b0` | `0x7f18b0` | — | [method.md](../FUN_007f18b0_0x7f18b0/method.md) | No |
| `thunk_FUN_007675b5` | `0x7675ee` | — | [method.md](../thunk_FUN_007675b5_0x7675ee/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x764b56` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x764b61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc94c70, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x764b63` | **CBRANCH** | `` | `(ram, 0x764c15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x764b69` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc94c70, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x764b69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000b1, 4)` | Load value from memory address |
| 5 | `0x764b69` | **CAST** | `(unique, 0x100000b1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x764b6c` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x764b72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x20000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x764b78` | **CBRANCH** | `` | `(ram, 0x764c15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x764b7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc94c70, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x764b7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000b5, 4)` | Load value from memory address |
| 11 | `0x764b7e` | **CAST** | `(unique, 0x100000b5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x764b81` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x10000026, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 13 | `0x764b84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 14 | `0x764b84` | **SUBPIECE** | `(unique, 0x10000026, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 15 | `0x764b87` | **CBRANCH** | `` | `(ram, 0x764b96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 16 | `0x764b87` | **COPY** | `(unique, 0x100000a5, 4)` | `(ram, 0xc94c70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x764b8f` | **PTRSUB** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x764b9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc94c7c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x764b9e` | **CBRANCH** | `` | `(ram, 0x764be1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 20 | `0x764b9e` | **COPY** | `(unique, 0x100000a9, 4)` | `(ram, 0xc94c7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x764ba6` | **CALL** | `` | `(ram, 0x7f1920, 8), (unique, 0x10000085, 4), (ram, 0xc94c...` | Direct function call |
| 22 | `0x764ba6` | **INDIRECT** | `(ram, 0x8d745c, 4)` | `(ram, 0x8d745c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x764ba6` | **INDIRECT** | `(ram, 0x8d746c, 4)` | `(ram, 0x8d746c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x764ba6` | **INDIRECT** | `(ram, 0x8d747c, 4)` | `(ram, 0x8d747c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x764ba6` | **INDIRECT** | `(ram, 0x8d748c, 4)` | `(ram, 0x8d748c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x764ba6` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x764ba6` | **INDIRECT** | `(ram, 0xc94c7c, 4)` | `(ram, 0xc94c7c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x764ba6` | **PTRSUB** | `(unique, 0x10000085, 4)` | `(const, 0x0, 4), (const, 0x8d7450, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x764bb3` | **COPY** | `(ram, 0x8d745c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x764bbd` | **COPY** | `(ram, 0x8d746c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x764bc7` | **COPY** | `(ram, 0x8d747c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x764bd1` | **COPY** | `(ram, 0x8d748c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x764bdb` | **PTRSUB** | `(ram, 0xc94c7c, 4)` | `(const, 0x0, 4), (const, 0x8d7450, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x764bdb` | **COPY** | `(unique, 0x100000ad, 4)` | `(ram, 0xc94c7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x764bec` | **CALL** | `` | `(ram, 0x7f18b0, 8), (stack, 0xffffffffffffff64, 4), (stac...` | Direct function call |
| 36 | `0x764bec` | **INDIRECT** | `(ram, 0x8d745c, 4)` | `(ram, 0x8d745c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x764bec` | **MULTIEQUAL** | `(ram, 0x8d745c, 4)` | `(ram, 0x8d745c, 4), (ram, 0x8d745c, 4), (ram, 0x8d745c, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x764bec` | **INDIRECT** | `(ram, 0x8d746c, 4)` | `(ram, 0x8d746c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x764bec` | **MULTIEQUAL** | `(ram, 0x8d746c, 4)` | `(ram, 0x8d746c, 4), (ram, 0x8d746c, 4), (ram, 0x8d746c, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x764bec` | **INDIRECT** | `(ram, 0x8d747c, 4)` | `(ram, 0x8d747c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x764bec` | **MULTIEQUAL** | `(ram, 0x8d747c, 4)` | `(ram, 0x8d747c, 4), (ram, 0x8d747c, 4), (ram, 0x8d747c, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x764bec` | **INDIRECT** | `(ram, 0x8d748c, 4)` | `(ram, 0x8d748c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x764bec` | **MULTIEQUAL** | `(ram, 0x8d748c, 4)` | `(ram, 0x8d748c, 4), (ram, 0x8d748c, 4), (ram, 0x8d748c, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x764bec` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x764bec` | **MULTIEQUAL** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (ram, 0xc94c70, 4), (ram, 0xc94c70, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x764bec` | **INDIRECT** | `(ram, 0xc94c7c, 4)` | `(ram, 0xc94c7c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x764bec` | **MULTIEQUAL** | `(ram, 0xc94c7c, 4)` | `(ram, 0xc94c7c, 4), (ram, 0xc94c7c, 4), (ram, 0xc94c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x764bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100000a9, 4), (unique, 0x100000ad, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x764bec` | **PTRSUB** | `(unique, 0x10000089, 4)` | `(const, 0x0, 4), (const, 0xc9bc80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x764bf4` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x764bf7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x764c02` | **CALL** | `` | `(ram, 0x7f18b0, 8), (register, 0x10, 4), (unique, 0x7600,...` | Direct function call |
| 53 | `0x764c02` | **INDIRECT** | `(ram, 0x8d745c, 4)` | `(ram, 0x8d745c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x764c02` | **INDIRECT** | `(ram, 0x8d746c, 4)` | `(ram, 0x8d746c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x764c02` | **INDIRECT** | `(ram, 0x8d747c, 4)` | `(ram, 0x8d747c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x764c02` | **INDIRECT** | `(ram, 0x8d748c, 4)` | `(ram, 0x8d748c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x764c02` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x764c02` | **INDIRECT** | `(ram, 0xc94c7c, 4)` | `(ram, 0xc94c7c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x764c13` | **BRANCH** | `` | `(ram, 0x764c34, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x764c23` | **CALL** | `` | `(ram, 0x7f18b0, 8), (register, 0x10, 4), (unique, 0x10000...` | Direct function call |
| 61 | `0x764c23` | **INDIRECT** | `(ram, 0x8d745c, 4)` | `(ram, 0x8d745c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x764c23` | **INDIRECT** | `(ram, 0x8d746c, 4)` | `(ram, 0x8d746c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x764c23` | **INDIRECT** | `(ram, 0x8d747c, 4)` | `(ram, 0x8d747c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x764c23` | **INDIRECT** | `(ram, 0x8d748c, 4)` | `(ram, 0x8d748c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x764c23` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x764c23` | **INDIRECT** | `(ram, 0xc94c7c, 4)` | `(ram, 0xc94c7c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x764c23` | **PTRSUB** | `(unique, 0x1000008d, 4)` | `(const, 0x0, 4), (const, 0xc9bc80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x764c34` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 69 | `0x764c34` | **MULTIEQUAL** | `(ram, 0x8d745c, 4)` | `(ram, 0x8d745c, 4), (ram, 0x8d745c, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x764c34` | **MULTIEQUAL** | `(ram, 0x8d746c, 4)` | `(ram, 0x8d746c, 4), (ram, 0x8d746c, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x764c34` | **MULTIEQUAL** | `(ram, 0x8d747c, 4)` | `(ram, 0x8d747c, 4), (ram, 0x8d747c, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x764c34` | **MULTIEQUAL** | `(ram, 0x8d748c, 4)` | `(ram, 0x8d748c, 4), (ram, 0x8d748c, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x764c34` | **MULTIEQUAL** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (ram, 0xc94c70, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x764c34` | **MULTIEQUAL** | `(ram, 0xc94c7c, 4)` | `(ram, 0xc94c7c, 4), (ram, 0xc94c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x764c34` | **PTRSUB** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x764c3c` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x764c44` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x764c4c` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x764c54` | **CALL** | `` | `(ram, 0x7675ee, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 80 | `0x764c54` | **INDIRECT** | `(ram, 0x8d745c, 4)` | `(ram, 0x8d745c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x764c54` | **INDIRECT** | `(ram, 0x8d746c, 4)` | `(ram, 0x8d746c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x764c54` | **INDIRECT** | `(ram, 0x8d747c, 4)` | `(ram, 0x8d747c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x764c54` | **INDIRECT** | `(ram, 0x8d748c, 4)` | `(ram, 0x8d748c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x764c54` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x764c54` | **INDIRECT** | `(ram, 0xc94c7c, 4)` | `(ram, 0xc94c7c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x764c54` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x764c54` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x764c54` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x764c54` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x764c5c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 91 | `0x764c5c` | **COPY** | `(ram, 0x8d745c, 4)` | `(ram, 0x8d745c, 4)` | Direct copy/assignment of a value |
| 92 | `0x764c5c` | **COPY** | `(ram, 0x8d746c, 4)` | `(ram, 0x8d746c, 4)` | Direct copy/assignment of a value |
| 93 | `0x764c5c` | **COPY** | `(ram, 0x8d747c, 4)` | `(ram, 0x8d747c, 4)` | Direct copy/assignment of a value |
| 94 | `0x764c5c` | **COPY** | `(ram, 0x8d748c, 4)` | `(ram, 0x8d748c, 4)` | Direct copy/assignment of a value |
| 95 | `0x764c5c` | **COPY** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4)` | Direct copy/assignment of a value |
| 96 | `0x764c5c` | **COPY** | `(ram, 0xc94c7c, 4)` | `(ram, 0xc94c7c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |