# P-code Listing: `FUN_005dd6c0`

> **Function:** `FUN_005dd6c0` | **Entry:** `0x5dd6c0` | **Total ops:** 91

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_005dd3b0` | `0x5dd3b0` | — | [method.md](../FUN_005dd3b0_0x5dd3b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| undefined2 * | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dd6c9` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5dd6d0` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc38070, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5dd6da` | **COPY** | `(ram, 0xc39ed4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x5dd6da` | **COPY** | `(unique, 0x10000089, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5dd6e0` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x5dd6e0` | **CBRANCH** | `` | `(ram, 0x5dd6e2, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5dd6e0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 7 | `0x5dd6e0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x5dd6e0` | **BRANCH** | `` | `(ram, 0x5dd6e0, 1)` | Unconditional jump to target address |
| 9 | `0x5dd6e0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5dd6e0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000089, 4), (unique, 0x1000008d, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5dd6e0` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5dd6e0` | **MULTIEQUAL** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (ram, 0xc39ed4, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x5dd6e0` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5dd6e0` | **COPY** | `(unique, 0x1000008d, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x5dd6e2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0xc38338, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x5dd6eb` | **BRANCH** | `` | `(ram, 0x5dd6f1, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x5dd6f1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4), (const...` | Store value to memory address |
| 18 | `0x5dd6f1` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5dd6f1` | **MULTIEQUAL** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (ram, 0xc39ed4, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x5dd6f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x5dd6f4` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x5dd6f7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x5dd700` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x5dd700` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5dd700` | **MULTIEQUAL** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (ram, 0xc39ed4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x5dd718` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 27 | `0x5dd718` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5dd718` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x5dd71e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 2)` | Store value to memory address |
| 30 | `0x5dd71e` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x5dd721` | **CALL** | `(unique, 0x10000091, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 32 | `0x5dd721` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5dd721` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5dd726` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x5dd728` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000095, 4), (unique, 0x17...` | Store value to memory address |
| 36 | `0x5dd728` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5dd728` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x5dd728` | **CAST** | `(unique, 0x10000095, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5dd72b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000099, 4), (const, 0xff, 1)` | Store value to memory address |
| 40 | `0x5dd72b` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5dd72b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x5dd72b` | **CAST** | `(unique, 0x10000099, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x5dd72f` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(unique, 0x1000009d, 4), (const, 0x7, 4)` | Integer addition |
| 44 | `0x5dd72f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x5dd72f` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5dd72f` | **CAST** | `(unique, 0x1000009d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 47 | `0x5dd72f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x5dd732` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a5, 4), (const, 0x3f8...` | Store value to memory address |
| 49 | `0x5dd732` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5dd732` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x5dd732` | **CAST** | `(unique, 0x100000a5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5dd735` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a9, 4), (const, 0x3f8...` | Store value to memory address |
| 53 | `0x5dd735` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5dd735` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5dd735` | **CAST** | `(unique, 0x100000a9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x5dd738` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ad, 4), (const, 0x0, 4)` | Store value to memory address |
| 57 | `0x5dd738` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5dd738` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x5dd738` | **CAST** | `(unique, 0x100000ad, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x5dd73b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b1, 4), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x5dd73b` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5dd73b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xb, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x5dd73b` | **CAST** | `(unique, 0x100000b1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x5dd73e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b5, 4), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x5dd73e` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5dd73e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xf, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x5dd73e` | **CAST** | `(unique, 0x100000b5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x5dd741` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b9, 4), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x5dd741` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5dd741` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x11, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x5dd741` | **CAST** | `(unique, 0x100000b9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x5dd744` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000bd, 4), (const, 0x0, 4)` | Store value to memory address |
| 73 | `0x5dd744` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5dd744` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xd, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x5dd744` | **CAST** | `(unique, 0x100000bd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x5dd747` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x14, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x5dd74a` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 78 | `0x5dd74a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x5dd74b` | **CBRANCH** | `` | `(ram, 0x5dd700, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x5dd751` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x5dd75d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000c1, 4), (const, 0xc39ed4, 4)` | Signed integer less-than (<) |
| 82 | `0x5dd75d` | **CBRANCH** | `` | `(ram, 0x5dd6ed, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 83 | `0x5dd75d` | **CAST** | `(unique, 0x100000c1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x5dd764` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5dd3b0, 8), (unique, 0x1000004c, 4)` | Direct function call |
| 85 | `0x5dd764` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5dd764` | **COPY** | `(unique, 0x1000004c, 4)` | `(const, 0x86bf88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x5dd76e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x5dd771` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x5dd778` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 90 | `0x5dd778` | **COPY** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |