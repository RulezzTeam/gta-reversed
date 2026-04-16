# P-code Listing: `thunk_FUN_0156df60`

> **Function:** `thunk_FUN_0156df60` | **Entry:** `0x481200` | **Total ops:** 58

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |
| ushort | ushort | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156df65` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(stack, 0x4, 4), (const, 0x2e, 4)` | Integer addition |
| 1 | `0x156df65` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x156df65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x156df68` | **COPY** | `(register, 0x4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x156df6a` | **COPY** | `(unique, 0x10000019, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x156df6c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x156df6e` | **CBRANCH** | `` | `(ram, 0x156dfdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x156df71` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x156df71` | **MULTIEQUAL** | `(unique, 0x10000011, 1)` | `(unique, 0x10000012, 1), (unique, 0x10000019, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x156df73` | **CBRANCH** | `` | `(ram, 0x156df90, 1), (unique, 0x10000011, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x156df75` | **INT_ZEXT** | `(register, 0x18, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 11 | `0x156df78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 12 | `0x156df78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 13 | `0x156df78` | **PTRSUB** | `(unique, 0x1000001d, 4)` | `(const, 0x0, 4), (const, 0xa449e0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x156df78` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001d, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x156df7f` | **CBRANCH** | `` | `(ram, 0x156df85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x156df81` | **COPY** | `(unique, 0x10000018, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x156df83` | **BRANCH** | `` | `(ram, 0x156df86, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x156df85` | **INT_ADD** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 19 | `0x156df86` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 2), (const, 0x14, 2)` | Unsigned integer less-than (<) |
| 20 | `0x156df86` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x156df86` | **MULTIEQUAL** | `(unique, 0x10000012, 1)` | `(unique, 0x10000018, 1), (unique, 0x10000011, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x156df8a` | **CBRANCH** | `` | `(ram, 0x156df71, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x156df8e` | **CBRANCH** | `` | `(ram, 0x156dfa9, 1), (unique, 0x10000012, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x156df90` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x156df94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x156df96` | **CBRANCH** | `` | `(ram, 0x156dfde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x156df98` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 28 | `0x156df9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x156df9c` | **PTRSUB** | `(unique, 0x10000021, 4)` | `(const, 0x0, 4), (const, 0xa449e0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x156df9c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000021, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x156dfa8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 32 | `0x156dfad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x156dfaf` | **CBRANCH** | `` | `(ram, 0x156dfde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x156dfb1` | **COPY** | `(register, 0x4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x156dfb3` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x156dfb3` | **MULTIEQUAL** | `(unique, 0x10000013, 1)` | `(unique, 0x10000012, 1), (unique, 0x10000015, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x156dfb5` | **CBRANCH** | `` | `(ram, 0x156dfd4, 1), (unique, 0x10000013, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x156dfb7` | **INT_ZEXT** | `(register, 0x18, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 39 | `0x156dfba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 40 | `0x156dfba` | **PTRSUB** | `(unique, 0x10000025, 4)` | `(const, 0x0, 4), (const, 0xa449e0, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x156dfba` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000025, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x156dfc1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x156dfc3` | **CBRANCH** | `` | `(ram, 0x156dfc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x156dfc5` | **COPY** | `(unique, 0x10000017, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x156dfc7` | **BRANCH** | `` | `(ram, 0x156dfca, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x156dfc9` | **INT_ADD** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 47 | `0x156dfca` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 2), (const, 0x14, 2)` | Unsigned integer less-than (<) |
| 48 | `0x156dfca` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x156dfca` | **MULTIEQUAL** | `(unique, 0x10000015, 1)` | `(unique, 0x10000017, 1), (unique, 0x10000013, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x156dfce` | **CBRANCH** | `` | `(ram, 0x156dfb3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x156dfd2` | **CBRANCH** | `` | `(ram, 0x156dfde, 1), (unique, 0x10000015, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x156dfd4` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| 53 | `0x156dfd4` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x156dfd7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0x4, 4)` | Store value to memory address |
| 55 | `0x156dfd7` | **PTRSUB** | `(unique, 0x10000029, 4)` | `(const, 0x0, 4), (const, 0xa449e0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x156dfd7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000029, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x156dfe0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |