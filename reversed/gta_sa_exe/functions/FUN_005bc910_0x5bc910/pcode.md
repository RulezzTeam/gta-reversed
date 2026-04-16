# P-code Listing: `FUN_005bc910`

> **Function:** `FUN_005bc910` | **Entry:** `0x5bc910` | **Total ops:** 94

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
| `FUN_00536f80` | `0x536f80` | — | [method.md](../FUN_00536f80_0x536f80/method.md) | No |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `FUN_004d3ba0` | `0x4d3ba0` | — | [method.md](../FUN_004d3ba0_0x4d3ba0/method.md) | No |
| `FUN_004d3c80` | `0x4d3c80` | — | [method.md](../FUN_004d3c80_0x4d3c80/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| FILE * | FILE | — |
| undefined4 | undefined4 | — |
| int | int | — |
| char * | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bc91a` | **COPY** | `(unique, 0x10000101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5bc91c` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x10000103, 4)` | Direct function call |
| 2 | `0x5bc91c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5bc91c` | **PTRSUB** | `(unique, 0x10000103, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5bc92b` | **CALL** | `(unique, 0x10000172, 4)` | `(ram, 0x538900, 8), (unique, 0x10000113, 4), (unique, 0x1...` | Direct function call |
| 5 | `0x5bc92b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5bc92b` | **PTRSUB** | `(unique, 0x10000107, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x5bc92b` | **COPY** | `(unique, 0x10000113, 4)` | `(const, 0x86a7f4, 4)` | Direct copy/assignment of a value |
| 8 | `0x5bc92b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5bc937` | **CALL** | `(unique, 0x10000176, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 10 | `0x5bc937` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5bc937` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x1000016a, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5bc937` | **COPY** | `(unique, 0x1000016a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x5bc937` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5bc93f` | **INT_EQUAL** | `(unique, 0x1000013f, 1)` | `(unique, 0x10000144, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x5bc941` | **CBRANCH** | `` | `(ram, 0x5bc9ff, 1), (unique, 0x1000013f, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5bc941` | **MULTIEQUAL** | `(unique, 0x10000140, 4)` | `(register, 0x0, 4), (unique, 0x10000156, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x5bc941` | **MULTIEQUAL** | `(unique, 0x10000144, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x5bc941` | **MULTIEQUAL** | `(unique, 0x10000148, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x5bc941` | **MULTIEQUAL** | `(unique, 0x1000014c, 4)` | `(unique, 0x1000016e, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x5bc941` | **MULTIEQUAL** | `(unique, 0x10000150, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x5bc941` | **MULTIEQUAL** | `(unique, 0x10000154, 1)` | `(unique, 0x10000101, 1), (unique, 0x100000fe, 1)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x5bc941` | **COPY** | `(unique, 0x1000016e, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x5bc950` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000144, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x5bc952` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x5bc955` | **CBRANCH** | `` | `(ram, 0x5bc9e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5bc95b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x5bc95d` | **CBRANCH** | `` | `(ram, 0x5bc9e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x5bc965` | **CBRANCH** | `` | `(ram, 0x5bc9aa, 1), (unique, 0x10000154, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x5bc967` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x5bc96c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x5bc971` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x5bc976` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x5bc981` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x10000144, 4), (unique, 0x1...` | Direct function call |
| 34 | `0x5bc981` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000148, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5bc981` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000150, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5bc981` | **COPY** | `(unique, 0x1000010f, 4)` | `(const, 0x86a7e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x5bc992` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x5bc997` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x5bc99c` | **CALL** | `(unique, 0x1000017a, 4)` | `(ram, 0x4d3ba0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 40 | `0x5bc99c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5bc99c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5bc99c` | **PTRSUB** | `(unique, 0x10000117, 4)` | `(const, 0x0, 4), (const, 0x8a7788, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x5bc99c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x5bc9a6` | **COPY** | `(unique, 0x10000100, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x5bc9a8` | **BRANCH** | `` | `(ram, 0x5bc9e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x5bc9aa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x5bc9b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8220ad, 8), (unique, 0x10000144, 4), (unique, 0x1...` | Direct function call |
| 48 | `0x5bc9b5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000148, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5bc9b5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000150, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5bc9b5` | **COPY** | `(unique, 0x1000010b, 4)` | `(const, 0x85c714, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x5bc9bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x5bc9c0` | **CBRANCH** | `` | `(ram, 0x5bc9e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x5bc9c2` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8671ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x5bc9c7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x5bc9cb` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x5bc9d0` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 57 | `0x5bc9d0` | **COPY** | `(unique, 0x1000015a, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 58 | `0x5bc9d0` | **COPY** | `(unique, 0x10000162, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x5bc9d2` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 60 | `0x5bc9d2` | **CBRANCH** | `` | `(ram, 0x5bc9d4, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 61 | `0x5bc9d2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 62 | `0x5bc9d2` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x5bc9d2` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x5bc9d2` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 65 | `0x5bc9d2` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 66 | `0x5bc9d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 67 | `0x5bc9d2` | **CBRANCH** | `` | `(ram, 0x5bc9d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 68 | `0x5bc9d2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x5bc9d2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000015a, 4), (unique, 0x1000015e, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x5bc9d2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000162, 4), (unique, 0x10000166, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x5bc9d2` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x5bc9d2` | **COPY** | `(unique, 0x1000015e, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 73 | `0x5bc9d2` | **COPY** | `(unique, 0x10000166, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x5bc9d4` | **CBRANCH** | `` | `(ram, 0x5bc9da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 75 | `0x5bc9d4` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x5bc9d6` | **COPY** | `(unique, 0x100000ff, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x5bc9d8` | **BRANCH** | `` | `(ram, 0x5bc9e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 78 | `0x5bc9da` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x5bc9e0` | **CALL** | `` | `(ram, 0x4d3c80, 8), (unique, 0x1000014c, 4), (unique, 0x7...` | Direct function call |
| 80 | `0x5bc9e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5bc9e0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x5bc9e8` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000014c, 4), (unique, 0x1000014c, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5bc9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000148, 4), (unique, 0x10000148, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x5bc9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000150, 4), (unique, 0x10000150, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x5bc9e8` | **MULTIEQUAL** | `(unique, 0x100000fe, 1)` | `(unique, 0x10000154, 1), (unique, 0x10000154, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x5bc9e8` | **COPY** | `(unique, 0x10000156, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x5bc9ed` | **CALL** | `(unique, 0x1000017e, 4)` | `(ram, 0x536f80, 8), (stack, 0xffffffffffffff9c, 4)` | Direct function call |
| 88 | `0x5bc9ed` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5bc9ed` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5bc9ed` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x5bca00` | **CALL** | `` | `(ram, 0x5389d0, 8), (unique, 0x10000140, 4)` | Direct function call |
| 92 | `0x5bca00` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000150, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x5bca0d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |