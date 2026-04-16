# P-code Listing: `FUN_00558ec0`

> **Function:** `FUN_00558ec0` | **Entry:** `0x558ec0` | **Total ops:** 97

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00507020` | `0x507020` | — | [method.md](../FUN_00507020_0x507020/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x558ecc` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x558ece` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x507020, 8)` | Direct function call |
| | | | | | |
| 2 | `0x558ed8` | **INT_SUB** | `(register, 0x14, 4)` | `(unique, 0x10000094, 4), (register, 0x0, 4)` | Integer subtraction |
| 3 | `0x558ed8` | **PTRSUB** | `(unique, 0x10000060, 4)` | `(const, 0x0, 4), (const, 0xb78e60, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x558ed8` | **CAST** | `(unique, 0x10000094, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x558ee3` | **INT_SUB** | `(register, 0x14, 4)` | `(unique, 0x10000098, 4), (register, 0x0, 4)` | Integer subtraction |
| 6 | `0x558ee3` | **PTRSUB** | `(unique, 0x10000064, 4)` | `(const, 0x0, 4), (const, 0xb78e64, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x558ee3` | **CAST** | `(unique, 0x10000098, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x558ee5` | **PTRSUB** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0xb78e5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x558efa` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x1000009c, 4), (register, 0x0, 4)` | Integer subtraction |
| 10 | `0x558efa` | **PTRSUB** | `(unique, 0x10000058, 4)` | `(const, 0x0, 4), (const, 0xb78e58, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x558efa` | **CAST** | `(unique, 0x1000009c, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x558efc` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x100000a0, 4), (register, 0x0, 4)` | Integer subtraction |
| 13 | `0x558efc` | **PTRSUB** | `(unique, 0x1000005c, 4)` | `(const, 0x0, 4), (const, 0xb78e5c, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x558efc` | **CAST** | `(unique, 0x100000a0, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x558efe` | **INT_SUB** | `(register, 0x14, 4)` | `(unique, 0x100000a4, 4), (register, 0x0, 4)` | Integer subtraction |
| 16 | `0x558efe` | **PTRSUB** | `(unique, 0x10000068, 4)` | `(const, 0x0, 4), (const, 0xb78e68, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x558efe` | **CAST** | `(unique, 0x100000a4, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x558f00` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 19 | `0x558f00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x558f07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x558f07` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x558f07` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x558f07` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x558f07` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x558f0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x558f0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 27 | `0x558f0c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x558f0f` | **CBRANCH** | `` | `(ram, 0x558f13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x558f11` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x558f13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x558f13` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x558f13` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x558f16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x558f18` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 35 | `0x558f1a` | **CBRANCH** | `` | `(ram, 0x558f1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x558f1c` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x558f1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 38 | `0x558f1e` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x558f20` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x558f22` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(register, 0x18, 4), (unique, 0x100000ac, 4)` | Integer addition |
| 41 | `0x558f22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 42 | `0x558f22` | **CAST** | `(unique, 0x100000ac, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 43 | `0x558f22` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x558f25` | **CBRANCH** | `` | `(ram, 0x558f29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x558f27` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x558f29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x558f29` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x558f29` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x558f2c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x558f2e` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(register, 0x1c, 4), (unique, 0x100000b4, 4)` | Integer addition |
| 51 | `0x558f2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 52 | `0x558f2e` | **CAST** | `(unique, 0x100000b4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 53 | `0x558f2e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x558f31` | **CBRANCH** | `` | `(ram, 0x558f35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x558f33` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x558f35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x558f35` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x558f35` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x558f38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x558f3e` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000bc, 4), (register, 0x14, 4)` | Integer addition |
| 61 | `0x558f3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 62 | `0x558f3e` | **CAST** | `(unique, 0x100000bc, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 63 | `0x558f3e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x558f41` | **CBRANCH** | `` | `(ram, 0x558f45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x558f43` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x558f45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x558f45` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x558f45` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x558f48` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x558f4e` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000c4, 4), (register, 0x14, 4)` | Integer addition |
| 71 | `0x558f4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 72 | `0x558f4e` | **CAST** | `(unique, 0x100000c4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 73 | `0x558f4e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x558f51` | **CBRANCH** | `` | `(ram, 0x558f55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x558f53` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x558f55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x558f55` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x558f55` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x558f58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x558f5e` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000cc, 4), (register, 0x14, 4)` | Integer addition |
| 81 | `0x558f5e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 82 | `0x558f5e` | **CAST** | `(unique, 0x100000cc, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 83 | `0x558f5e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x558f61` | **CBRANCH** | `` | `(ram, 0x558f65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x558f63` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x558f65` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x558f65` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x558f68` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x558f71` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000d4, 4), (const, 0xb78e94, 4)` | Signed integer less-than (<) |
| 90 | `0x558f71` | **CBRANCH** | `` | `(ram, 0x558f07, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 91 | `0x558f71` | **CAST** | `(unique, 0x100000d4, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x558f76` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000090, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 93 | `0x558f76` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0xc, 1)` | Concatenate two values into a larger one |
| 94 | `0x558f76` | **INT_RIGHT** | `(unique, 0x10000090, 4)` | `(unique, 0x100000d8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 95 | `0x558f76` | **CAST** | `(unique, 0x100000d8, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x558f7c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INT_SUB** | Integer subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |