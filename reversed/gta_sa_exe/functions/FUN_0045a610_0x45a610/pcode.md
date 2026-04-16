# P-code Listing: `FUN_0045a610`

> **Function:** `FUN_0045a610` | **Entry:** `0x45a610` | **Total ops:** 348

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FID_conflict:_wprintf` | `0x821982` | — | [method.md](../FID_conflict_wprintf_0x821982/method.md) | No |
| `FUN_0045a280` | `0x45a280` | — | [method.md](../FUN_0045a280_0x45a280/method.md) | No |
| `FUN_00459a30` | `0x459a30` | — | [method.md](../FUN_00459a30_0x459a30/method.md) | No |
| `FUN_00459b30` | `0x459b30` | — | [method.md](../FUN_00459b30_0x459b30/method.md) | No |
| `FUN_006f6cc0` | `0x6f6cc0` | — | [method.md](../FUN_006f6cc0_0x6f6cc0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00542560` | `0x542560` | — | [method.md](../FUN_00542560_0x542560/method.md) | No |
| `thunk_FUN_01569bf0` | `0x446f90` | — | [method.md](../thunk_FUN_01569bf0_0x446f90/method.md) | No |
| `FUN_00532b00` | `0x532b00` | — | [method.md](../FUN_00532b00_0x532b00/method.md) | No |
| `FUN_006f6640` | `0x6f6640` | — | [method.md](../FUN_006f6640_0x6f6640/method.md) | No |
| `FUN_00459440` | `0x459440` | — | [method.md](../FUN_00459440_0x459440/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45a611` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x45a61c` | **CBRANCH** | `` | `(ram, 0x45a8e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x45a624` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x45a626` | **BRANCH** | `` | `(ram, 0x45a630, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x45a630` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000201, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x45a630` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x45a630` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x45a630` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x45a630` | **MULTIEQUAL** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (ram, 0xb7cb6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x45a630` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x45a630` | **PTRSUB** | `(unique, 0x10000201, 4)` | `(const, 0x0, 4), (const, 0x97d6f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x45a636` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x45a638` | **CBRANCH** | `` | `(ram, 0x45a8dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x45a63e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 14 | `0x45a63e` | **PTRSUB** | `(unique, 0x10000251, 4)` | `(const, 0x0, 4), (const, 0x97d840, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x45a63e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000251, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x45a645` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x45a647` | **CBRANCH** | `` | `(ram, 0x45a8d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x45a64d` | **INT_ADD** | `(unique, 0x100002f9, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 19 | `0x45a64d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x45a64d` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000000, 4)` | Bitwise AND |
| 21 | `0x45a64d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x45a64d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x45a654` | **CBRANCH** | `` | `(ram, 0x45a8d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x45a65a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001f5, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x45a65a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x45a65a` | **PTRSUB** | `(unique, 0x100001f5, 4)` | `(const, 0x0, 4), (const, 0x97d6c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x45a660` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x45a662` | **CBRANCH** | `` | `(ram, 0x45a8dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x45a668` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001f9, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x45a668` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x45a668` | **PTRSUB** | `(unique, 0x100001f9, 4)` | `(const, 0x0, 4), (const, 0x97d6d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x45a66e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x45a670` | **CBRANCH** | `` | `(ram, 0x45a6ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x45a677` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb6c, 4)` | Integer subtraction |
| | | | | | |
| 35 | `0x45a67d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 36 | `0x45a683` | **INT2FLOAT** | `(unique, 0x1000007c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 37 | `0x45a687` | **CBRANCH** | `` | `(ram, 0x45a68f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x45a689` | **FLOAT_ADD** | `(unique, 0x10000060, 4)` | `(unique, 0x1000007c, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 39 | `0x45a68f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 40 | `0x45a68f` | **MULTIEQUAL** | `(unique, 0x10000064, 4)` | `(unique, 0x1000007c, 4), (unique, 0x10000060, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x45a68f` | **FLOAT_MULT** | `(unique, 0x10000068, 4)` | `(unique, 0x10000064, 4), (unique, 0x100002fd, 4)` | Floating-point multiplication |
| 42 | `0x45a68f` | **PTRSUB** | `(unique, 0x10000205, 4)` | `(const, 0x0, 4), (const, 0x97d700, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x45a68f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000205, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x45a68f` | **CAST** | `(unique, 0x100002fd, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x45a696` | **FLOAT_MULT** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000068, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x45a6a4` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x43fa0000, 4), (unique, 0x1000006c, 4)` | Floating-point less-than |
| | | | | | |
| 47 | `0x45a6a7` | **CBRANCH** | `` | `(ram, 0x45a6b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x45a6ae` | **CALL** | `` | `(ram, 0x821982, 8), (unique, 0x100001f1, 4)` | Direct function call |
| 49 | `0x45a6ae` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x45a6ae` | **INDIRECT** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x45a6ae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x45a6ae` | **COPY** | `(unique, 0x100001f1, 4)` | `(const, 0x859be8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x45a6b6` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x45a6b6` | **MULTIEQUAL** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (ram, 0xb7cb6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x45a6b6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x45a6bc` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb6c, 4)` | Integer subtraction |
| | | | | | |
| 57 | `0x45a6c2` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 58 | `0x45a6c8` | **INT2FLOAT** | `(unique, 0x100000b4, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 59 | `0x45a6cc` | **CBRANCH** | `` | `(ram, 0x45a6d4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x45a6ce` | **FLOAT_ADD** | `(unique, 0x10000094, 4)` | `(unique, 0x100000b4, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 61 | `0x45a6d4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 62 | `0x45a6d4` | **MULTIEQUAL** | `(unique, 0x10000098, 4)` | `(unique, 0x100000b4, 4), (unique, 0x10000094, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x45a6d4` | **FLOAT_MULT** | `(unique, 0x1000009c, 4)` | `(unique, 0x10000098, 4), (unique, 0x10000301, 4)` | Floating-point multiplication |
| 64 | `0x45a6d4` | **PTRSUB** | `(unique, 0x10000209, 4)` | `(const, 0x0, 4), (const, 0x97d700, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x45a6d4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000209, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x45a6d4` | **CAST** | `(unique, 0x10000301, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x45a6db` | **FLOAT_MULT** | `(unique, 0x100000a0, 4)` | `(unique, 0x1000009c, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 68 | `0x45a6e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 69 | `0x45a6e1` | **FLOAT_ADD** | `(unique, 0x100000a4, 4)` | `(unique, 0x100000a0, 4), (unique, 0x10000305, 4)` | Floating-point addition |
| 70 | `0x45a6e1` | **PTRSUB** | `(unique, 0x1000020d, 4)` | `(const, 0x0, 4), (const, 0x97d740, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x45a6e1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000020d, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x45a6e1` | **CAST** | `(unique, 0x10000305, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x45a6e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x100000...` | Store value to memory address |
| 74 | `0x45a6e8` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x45a6e8` | **INDIRECT** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x45a6e8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x45a6e8` | **PTRSUB** | `(unique, 0x10000211, 4)` | `(const, 0x0, 4), (const, 0x97d740, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x45a6e8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000211, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x45a6ef` | **LOAD** | `(unique, 0x10000309, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 80 | `0x45a6ef` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x45a6ef` | **MULTIEQUAL** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (ram, 0xb7cb6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x45a6ef` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x45a6ef` | **PTRSUB** | `(unique, 0x1000024d, 4)` | `(const, 0x0, 4), (const, 0x97d800, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x45a6ef` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000024d, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x45a6ef` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000309, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x45a6f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 87 | `0x45a6f6` | **PTRSUB** | `(unique, 0x10000235, 4)` | `(const, 0x0, 4), (const, 0x97d7c0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x45a6f6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000235, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x45a6fd` | **INT_ADD** | `(unique, 0x10000311, 4)` | `(unique, 0x17200, 4), (unique, 0x1000030d, 4)` | Integer addition |
| 90 | `0x45a6fd` | **CAST** | `(unique, 0x1000030d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 91 | `0x45a6fd` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x45a6ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x45a6ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x45a702` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x45a702` | **INT2FLOAT** | `(unique, 0x100000c8, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 96 | `0x45a702` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x45a705` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 98 | `0x45a707` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x45a70a` | **CBRANCH** | `` | `(ram, 0x45a712, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x45a70c` | **FLOAT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000c8, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 101 | `0x45a712` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 102 | `0x45a712` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000c0, 4), (unique, 0x10000315, 4)` | Floating-point less-than |
| 103 | `0x45a712` | **MULTIEQUAL** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000c8, 4), (unique, 0x100000bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x45a712` | **PTRSUB** | `(unique, 0x10000215, 4)` | `(const, 0x0, 4), (const, 0x97d740, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x45a712` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000215, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x45a712` | **CAST** | `(unique, 0x10000315, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x45a71e` | **CBRANCH** | `` | `(ram, 0x45a767, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x45a720` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 109 | `0x45a720` | **PTRSUB** | `(unique, 0x1000022d, 4)` | `(const, 0x0, 4), (const, 0x97d780, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x45a720` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000022d, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x45a727` | **INT_ADD** | `(unique, 0x1000031d, 4)` | `(unique, 0x17200, 4), (unique, 0x10000319, 4)` | Integer addition |
| 112 | `0x45a727` | **CAST** | `(unique, 0x10000319, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 113 | `0x45a727` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x45a730` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x6c00, 4), (register, 0x1c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 115 | `0x45a730` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x45a730` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x45a730` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x45a730` | **MULTIEQUAL** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (ram, 0xb7cb6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x45a730` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x45a732` | **CBRANCH** | `` | `(ram, 0x45a767, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x45a734` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 122 | `0x45a734` | **PTRSUB** | `(unique, 0x10000239, 4)` | `(const, 0x0, 4), (const, 0x97d7c0, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x45a734` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000239, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x45a73b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 125 | `0x45a73e` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x45a741` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 127 | `0x45a741` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x45a741` | **INDIRECT** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x45a741` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x45a741` | **PTRSUB** | `(unique, 0x1000023d, 4)` | `(const, 0x0, 4), (const, 0x97d7c0, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0x45a741` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000023d, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x45a748` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 133 | `0x45a748` | **INT2FLOAT** | `(unique, 0x100000dc, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 134 | `0x45a74a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 135 | `0x45a74c` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x45a74f` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 137 | `0x45a751` | **CBRANCH** | `` | `(ram, 0x45a759, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x45a753` | **FLOAT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000dc, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 139 | `0x45a759` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 140 | `0x45a759` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000d4, 4), (unique, 0x10000321, 4)` | Floating-point less-than |
| 141 | `0x45a759` | **MULTIEQUAL** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000dc, 4), (unique, 0x100000d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x45a759` | **PTRSUB** | `(unique, 0x10000219, 4)` | `(const, 0x0, 4), (const, 0x97d740, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x45a759` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000219, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 144 | `0x45a759` | **CAST** | `(unique, 0x10000321, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x45a765` | **CBRANCH** | `` | `(ram, 0x45a730, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x45a767` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 147 | `0x45a767` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x45a767` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x45a767` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x45a767` | **MULTIEQUAL** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (ram, 0xb7cb6c, 4), (ram, 0xb7cb6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x45a767` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 152 | `0x45a769` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 153 | `0x45a769` | **INT2FLOAT** | `(unique, 0x100000f0, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 154 | `0x45a76b` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 155 | `0x45a76d` | **CBRANCH** | `` | `(ram, 0x45a775, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x45a76f` | **FLOAT_ADD** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000f0, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 157 | `0x45a775` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 158 | `0x45a775` | **MULTIEQUAL** | `(unique, 0x100000e8, 4)` | `(unique, 0x100000f0, 4), (unique, 0x100000e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x45a775` | **PTRSUB** | `(unique, 0x1000021d, 4)` | `(const, 0x0, 4), (const, 0x97d740, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x45a775` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000021d, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x45a77e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000325, 4), (unique, 0x100000e8, 4)` | Floating-point less-than |
| 162 | `0x45a77e` | **CAST** | `(unique, 0x10000325, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x45a781` | **CBRANCH** | `` | `(ram, 0x45a7ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x45a783` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x45a783` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x45a783` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x45a783` | **MULTIEQUAL** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (ram, 0xb7cb6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x45a783` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 169 | `0x45a785` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 170 | `0x45a785` | **CBRANCH** | `` | `(ram, 0x45a7ba, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x45a787` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 172 | `0x45a787` | **PTRSUB** | `(unique, 0x10000241, 4)` | `(const, 0x0, 4), (const, 0x97d7c0, 4)` | Pointer subtraction or struct field offset access |
| 173 | `0x45a787` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000241, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x45a78e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffe0, 4)` | Integer addition |
| | | | | | |
| 175 | `0x45a791` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffff8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x45a794` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 177 | `0x45a794` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x45a794` | **INDIRECT** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x45a794` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x45a794` | **PTRSUB** | `(unique, 0x10000245, 4)` | `(const, 0x0, 4), (const, 0x97d7c0, 4)` | Pointer subtraction or struct field offset access |
| 181 | `0x45a794` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000245, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x45a79b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 183 | `0x45a79b` | **INT2FLOAT** | `(unique, 0x10000114, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 184 | `0x45a79d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 185 | `0x45a79f` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xfffffff8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x45a7a2` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 187 | `0x45a7a4` | **CBRANCH** | `` | `(ram, 0x45a7ac, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x45a7a6` | **FLOAT_ADD** | `(unique, 0x10000108, 4)` | `(unique, 0x10000114, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 189 | `0x45a7ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 190 | `0x45a7ac` | **MULTIEQUAL** | `(unique, 0x1000010c, 4)` | `(unique, 0x10000114, 4), (unique, 0x10000108, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x45a7ac` | **PTRSUB** | `(unique, 0x10000221, 4)` | `(const, 0x0, 4), (const, 0x97d740, 4)` | Pointer subtraction or struct field offset access |
| 192 | `0x45a7ac` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000221, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x45a7b5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000329, 4), (unique, 0x1000010c, 4)` | Floating-point less-than |
| 194 | `0x45a7b5` | **CAST** | `(unique, 0x10000329, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x45a7b8` | **CBRANCH** | `` | `(ram, 0x45a783, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x45a7ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 197 | `0x45a7ba` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x45a7ba` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x45a7ba` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x45a7ba` | **MULTIEQUAL** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (ram, 0xb7cb6c, 4), (ram, 0xb7cb6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x45a7ba` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x45a7ba` | **PTRSUB** | `(unique, 0x10000231, 4)` | `(const, 0x0, 4), (const, 0x97d780, 4)` | Pointer subtraction or struct field offset access |
| 203 | `0x45a7ba` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000231, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 204 | `0x45a7c1` | **INT_ADD** | `(unique, 0x10000331, 4)` | `(unique, 0x17200, 4), (unique, 0x1000032d, 4)` | Integer addition |
| 205 | `0x45a7c1` | **CAST** | `(unique, 0x1000032d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 206 | `0x45a7c1` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000331, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x45a7c3` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 208 | `0x45a7c5` | **CBRANCH** | `` | `(ram, 0x45a7f6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x45a7c7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001fd, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 210 | `0x45a7c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 211 | `0x45a7c7` | **PTRSUB** | `(unique, 0x100001fd, 4)` | `(const, 0x0, 4), (const, 0x97d6e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 212 | `0x45a7cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 213 | `0x45a7cf` | **CBRANCH** | `` | `(ram, 0x45a7e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x45a7d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x0, 4)` | Store value to memory address |
| 215 | `0x45a7d1` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x45a7d1` | **INDIRECT** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x45a7d1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x45a7d1` | **PTRSUB** | `(unique, 0x10000225, 4)` | `(const, 0x0, 4), (const, 0x97d740, 4)` | Pointer subtraction or struct field offset access |
| 219 | `0x45a7d1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000225, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 220 | `0x45a7d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x0, 4)` | Store value to memory address |
| 221 | `0x45a7d8` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x45a7d8` | **INDIRECT** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x45a7d8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x45a7d8` | **PTRSUB** | `(unique, 0x10000249, 4)` | `(const, 0x0, 4), (const, 0x97d7c0, 4)` | Pointer subtraction or struct field offset access |
| 225 | `0x45a7d8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000249, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x45a7df` | **BRANCH** | `` | `(ram, 0x45a8dd, 1)` | Unconditional jump to target address |
| | | | | | |
| 227 | `0x45a7e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 228 | `0x45a7e4` | **PTRSUB** | `(unique, 0x10000255, 4)` | `(const, 0x0, 4), (const, 0x97d840, 4)` | Pointer subtraction or struct field offset access |
| 229 | `0x45a7e4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000255, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x45a7ec` | **CALL** | `` | `(ram, 0x45a280, 8), (unique, 0x17200, 4)` | Direct function call |
| 231 | `0x45a7ec` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x45a7ec` | **INDIRECT** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x45a7ec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x45a7f1` | **BRANCH** | `` | `(ram, 0x45a8da, 1)` | Unconditional jump to target address |
| | | | | | |
| 235 | `0x45a7f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 236 | `0x45a7f6` | **PTRSUB** | `(unique, 0x10000259, 4)` | `(const, 0x0, 4), (const, 0x97d840, 4)` | Pointer subtraction or struct field offset access |
| 237 | `0x45a7f6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000259, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 238 | `0x45a800` | **CALL** | `` | `(ram, 0x459a30, 8), (unique, 0x17200, 4), (register, 0x18...` | Direct function call |
| 239 | `0x45a800` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x45a800` | **INDIRECT** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x45a800` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x45a805` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 243 | `0x45a807` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 244 | `0x45a80d` | **INT2FLOAT** | `(unique, 0x10000164, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 245 | `0x45a811` | **CBRANCH** | `` | `(ram, 0x45a819, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x45a813` | **FLOAT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x10000164, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 247 | `0x45a819` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 248 | `0x45a819` | **MULTIEQUAL** | `(unique, 0x1000013c, 4)` | `(unique, 0x10000164, 4), (unique, 0x10000138, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 249 | `0x45a81b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 250 | `0x45a81b` | **FLOAT_SUB** | `(unique, 0x10000140, 4)` | `(unique, 0x10000335, 4), (unique, 0x1000013c, 4)` | Floating-point subtraction |
| 251 | `0x45a81b` | **PTRSUB** | `(unique, 0x10000229, 4)` | `(const, 0x0, 4), (const, 0x97d740, 4)` | Pointer subtraction or struct field offset access |
| 252 | `0x45a81b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000229, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 253 | `0x45a81b` | **CAST** | `(unique, 0x10000335, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x45a822` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 255 | `0x45a824` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 256 | `0x45a82a` | **INT2FLOAT** | `(unique, 0x1000015c, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 257 | `0x45a82e` | **CBRANCH** | `` | `(ram, 0x45a836, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x45a830` | **FLOAT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x1000015c, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 259 | `0x45a836` | **FLOAT_DIV** | `(unique, 0x10000148, 4)` | `(unique, 0x10000140, 4), (unique, 0x10000150, 4)` | Floating-point division |
| 260 | `0x45a836` | **MULTIEQUAL** | `(unique, 0x10000150, 4)` | `(unique, 0x1000015c, 4), (unique, 0x10000154, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 261 | `0x45a838` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 262 | `0x45a838` | **PTRSUB** | `(unique, 0x1000025d, 4)` | `(const, 0x0, 4), (const, 0x97d840, 4)` | Pointer subtraction or struct field offset access |
| 263 | `0x45a838` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000025d, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 264 | `0x45a847` | **CALL** | `` | `(ram, 0x459b30, 8), (unique, 0x17200, 4), (register, 0x1c...` | Direct function call |
| 265 | `0x45a847` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x45a847` | **INDIRECT** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x45a847` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 268 | `0x45a84c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 269 | `0x45a84c` | **PTRSUB** | `(unique, 0x10000261, 4)` | `(const, 0x0, 4), (const, 0x97d840, 4)` | Pointer subtraction or struct field offset access |
| 270 | `0x45a84c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000261, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x45a853` | **INT_ADD** | `(unique, 0x10000339, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 272 | `0x45a853` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 273 | `0x45a853` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x45a85c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 275 | `0x45a85f` | **CBRANCH** | `` | `(ram, 0x45a866, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x45a861` | **CALL** | `` | `(ram, 0x6f6cc0, 8)` | Direct function call |
| 277 | `0x45a861` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x45a861` | **INDIRECT** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x45a861` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 280 | `0x45a866` | **LOAD** | `(unique, 0x1000033d, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 281 | `0x45a866` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x45a866` | **MULTIEQUAL** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (ram, 0xb7cb6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x45a866` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x45a866` | **PTRSUB** | `(unique, 0x10000265, 4)` | `(const, 0x0, 4), (const, 0x97d840, 4)` | Pointer subtraction or struct field offset access |
| 285 | `0x45a866` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000265, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 286 | `0x45a866` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x45a86d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 288 | `0x45a870` | **INT_ADD** | `(unique, 0x10000341, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 289 | `0x45a870` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x45a870` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 291 | `0x45a870` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x45a870` | **INDIRECT** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x45a870` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x45a870` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000341, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x45a87a` | **CALL** | `` | `(ram, 0x542560, 8)` | Direct function call |
| 296 | `0x45a87a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x45a87a` | **INDIRECT** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x45a87a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 299 | `0x45a886` | **CALL** | `` | `(ram, 0x446f90, 8)` | Direct function call |
| 300 | `0x45a886` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x45a886` | **INDIRECT** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x45a886` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 303 | `0x45a892` | **CALL** | `` | `(ram, 0x532b00, 8)` | Direct function call |
| 304 | `0x45a892` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x45a892` | **INDIRECT** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x45a892` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 307 | `0x45a897` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 308 | `0x45a897` | **PTRSUB** | `(unique, 0x10000269, 4)` | `(const, 0x0, 4), (const, 0x97d840, 4)` | Pointer subtraction or struct field offset access |
| 309 | `0x45a897` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000269, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 310 | `0x45a89e` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 311 | `0x45a89e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 312 | `0x45a89e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x45a8a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 314 | `0x45a8a3` | **CBRANCH** | `` | `(ram, 0x45a8aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x45a8a5` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 316 | `0x45a8a5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x45a8a8` | **BRANCH** | `` | `(ram, 0x45a8ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 318 | `0x45a8aa` | **INT_ADD** | `(unique, 0x10000349, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 319 | `0x45a8aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000349, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x45a8ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 321 | `0x45a8ad` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 322 | `0x45a8be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 323 | `0x45a8be` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 324 | `0x45a8c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 325 | `0x45a8c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 326 | `0x45a8ca` | **CALL** | `` | `(ram, 0x6f6640, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 327 | `0x45a8ca` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x45a8ca` | **INDIRECT** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x45a8ca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 330 | `0x45a8d2` | **BRANCH** | `` | `(ram, 0x45a8dd, 1)` | Unconditional jump to target address |
| | | | | | |
| 331 | `0x45a8d5` | **CALL** | `` | `(ram, 0x459440, 8), (register, 0xc, 4)` | Direct function call |
| 332 | `0x45a8d5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x45a8d5` | **INDIRECT** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x45a8d5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x45a8dd` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 336 | `0x45a8dd` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x45a8dd` | **MULTIEQUAL** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (ram, 0xb7cb6c, 4), (ram, 0xb7cb6c, 4...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x45a8dd` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 339 | `0x45a8e1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 340 | `0x45a8e1` | **CBRANCH** | `` | `(ram, 0x45a630, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x45a8e7` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x45a8e7` | **MULTIEQUAL** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (ram, 0xb7cb6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x45a8e7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 344 | `0x45a8ec` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 345 | `0x45a8ec` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 346 | `0x45a8ec` | **COPY** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4)` | Direct copy/assignment of a value |
| 347 | `0x45a8ec` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_DIV** | Floating-point division |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |