# P-code Listing: `FUN_005bb9f0`

> **Function:** `FUN_005bb9f0` | **Entry:** `0x5bb9f0` | **Total ops:** 62

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005387d0` | `0x5387d0` | — | [method.md](../FUN_005387d0_0x5387d0/method.md) | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_005389b0` | `0x5389b0` | — | [method.md](../FUN_005389b0_0x5389b0/method.md) | No |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| char | char | — |
| FILE * | FILE | — |
| char[256] | char[256 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bba02` | **COPY** | `(register, 0x4, 4)` | `(const, 0x60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5bba09` | **COPY** | `(unique, 0x10000102, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5bba0e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x5bba0e` | **CBRANCH** | `` | `(ram, 0x5bba10, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5bba0e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 5 | `0x5bba0e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x5bba0e` | **BRANCH** | `` | `(ram, 0x5bba0e, 1)` | Unconditional jump to target address |
| 7 | `0x5bba0e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5bba0e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000102, 4), (unique, 0x10000106, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5bba0e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5bba0e` | **COPY** | `(unique, 0x10000106, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x5bba10` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x100000d2, 4)` | Direct function call |
| 12 | `0x5bba10` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5bba10` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 1)` | `(stack, 0xfffffffffffffe00, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5bba10` | **PTRSUB** | `(unique, 0x100000d2, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x5bba1a` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x100000e2, 4)` | Direct function call |
| 16 | `0x5bba1a` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5bba1a` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 1)` | `(stack, 0xfffffffffffffe00, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5bba1a` | **COPY** | `(unique, 0x100000e2, 4)` | `(const, 0x86a6b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x5bba2c` | **CALL** | `(unique, 0x1000010a, 4)` | `(ram, 0x538900, 8), (stack, 0x8, 4), (unique, 0x100000da, 4)` | Direct function call |
| 20 | `0x5bba2c` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5bba2c` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 1)` | `(stack, 0xfffffffffffffe00, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5bba2c` | **PTRSUB** | `(unique, 0x100000da, 4)` | `(const, 0x0, 4), (const, 0x85a53c, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x5bba2c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5bba38` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x100000d6, 4)` | Direct function call |
| 25 | `0x5bba38` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5bba38` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 1)` | `(stack, 0xfffffffffffffe00, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5bba38` | **PTRSUB** | `(unique, 0x100000d6, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x5bba42` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x5bba48` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5bba4a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5389b0, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 31 | `0x5bba4a` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5bba4a` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 1)` | `(stack, 0xfffffffffffffe00, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x5bba52` | **INT_NOTEQUAL** | `(unique, 0x100000bc, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x5bba54` | **CBRANCH** | `` | `(ram, 0x5bbaa0, 1), (unique, 0x100000bc, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5bba54` | **MULTIEQUAL** | `(unique, 0x100000b8, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5bba54` | **MULTIEQUAL** | `(unique, 0x100000cd, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5bba54` | **MULTIEQUAL** | `(unique, 0x100000d1, 1)` | `(stack, 0xfffffffffffffe00, 1), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5bba54` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x5bba5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x5bba5c` | **CBRANCH** | `` | `(ram, 0x5bba89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x5bba5e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d1, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x5bba60` | **CBRANCH** | `` | `(ram, 0x5bba89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x5bba62` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x5bba67` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x5bba6f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x5bba79` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 47 | `0x5bba79` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(unique, 0x100000cd, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5bba79` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 1)` | `(unique, 0x100000d1, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5bba79` | **COPY** | `(unique, 0x100000de, 4)` | `(const, 0x86a6ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x5bba85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100000...` | Store value to memory address |
| 51 | `0x5bba85` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffdfc, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x5bba88` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x100000b8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 53 | `0x5bba89` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000b8, 4), (unique, 0x100000b8, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x5bba89` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(unique, 0x100000cd, 4), (unique, 0x100000cd, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x5bba89` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 1)` | `(unique, 0x100000d1, 1), (unique, 0x100000d1, 1), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x5bba8e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x5bba94` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5389b0, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 58 | `0x5bba94` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5bba94` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 1)` | `(stack, 0xfffffffffffffe00, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x5bbaa1` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 61 | `0x5bbab2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |