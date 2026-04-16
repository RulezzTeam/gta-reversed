# P-code Listing: `FUN_006a0064`

> **Function:** `FUN_006a0064` | **Entry:** `0x6a0064` | **Total ops:** 75

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006a0000` | `0x6a0000` | — | [method.md](../FUN_006a0000_0x6a0000/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| char | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a0064` | **CBRANCH** | `` | `(ram, 0x6a00bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1 | `0x6a0064` | **SUBPIECE** | `(stack, 0xb, 1)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x6a0066` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x6a0068` | **CBRANCH** | `` | `(ram, 0x6a00bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6a006a` | **PTRSUB** | `(unique, 0x10000053, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x6a006a` | **INT_ADD** | `(unique, 0x7600, 4)` | `(unique, 0x10000089, 4), (const, 0x3, 4)` | Integer addition |
| 6 | `0x6a006a` | **CAST** | `(unique, 0x10000089, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6a0070` | **CALL** | `(unique, 0x1000008d, 4)` | `(ram, 0x6a0000, 8), (register, 0x1c, 4), (unique, 0x7600, 4)` | Direct function call |
| 8 | `0x6a0070` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6a0070` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6a0070` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x6a0079` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x6a007b` | **CBRANCH** | `` | `(ram, 0x6a00e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x6a0082` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72910, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x6a0084` | **CBRANCH** | `` | `(ram, 0x6a008d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x6a0086` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(register, 0x18, 4), (const, 0x23, 4)` | Integer addition |
| 16 | `0x6a0086` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x6a0086` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x6a0089` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x6a008b` | **CBRANCH** | `` | `(ram, 0x6a009b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x6a008d` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(register, 0x18, 4), (const, 0x21, 4)` | Integer addition |
| 21 | `0x6a008d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x6a008d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x6a0090` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x6a0092` | **CBRANCH** | `` | `(ram, 0x6a00b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x6a0094` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(register, 0x18, 4), (const, 0x23, 4)` | Integer addition |
| 26 | `0x6a0094` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x6a0094` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x6a0097` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x6a0099` | **CBRANCH** | `` | `(ram, 0x6a00b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x6a009b` | **PTRSUB** | `(unique, 0x1000005b, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x6a009b` | **INT_ADD** | `(unique, 0x7600, 4)` | `(unique, 0x1000009d, 4), (const, 0x3, 4)` | Integer addition |
| 32 | `0x6a009b` | **CAST** | `(unique, 0x1000009d, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x6a00a4` | **CALL** | `(unique, 0x100000a1, 4)` | `(ram, 0x6a0000, 8), (register, 0x1c, 4), (unique, 0x7600, 4)` | Direct function call |
| 34 | `0x6a00a4` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6a00a4` | **INDIRECT** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6a00a4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x6a00ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x6a00af` | **CBRANCH** | `` | `(ram, 0x6a00e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x6a00b6` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x6a00c7` | **CALL** | `` | `(ram, 0x821bb5, 8), (stack, 0xfffffffffffffff8, 4), (uniq...` | Direct function call |
| 41 | `0x6a00c7` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6a00c7` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1), (ram, 0xb72910, 1...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x6a00c7` | **PTRSUB** | `(unique, 0x1000004f, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x6a00cc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x6a00d0` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc1aeb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x6a00d5` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 47 | `0x6a00d5` | **COPY** | `(unique, 0x10000079, 4)` | `(unique, 0x100000a5, 4)` | Direct copy/assignment of a value |
| 48 | `0x6a00d5` | **COPY** | `(unique, 0x10000081, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 49 | `0x6a00d5` | **CAST** | `(unique, 0x100000a5, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x6a00da` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x6a00da` | **CBRANCH** | `` | `(ram, 0x6a00dc, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6a00da` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 53 | `0x6a00da` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 54 | `0x6a00da` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 55 | `0x6a00da` | **BRANCH** | `` | `(ram, 0x6a00da, 1)` | Unconditional jump to target address |
| 56 | `0x6a00da` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x6a00da` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000079, 4), (unique, 0x1000007d, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x6a00da` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000081, 4), (unique, 0x10000085, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x6a00da` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6a00da` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x6a00da` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x6a00da` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x6a00da` | **COPY** | `(unique, 0x1000007d, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 64 | `0x6a00da` | **COPY** | `(unique, 0x10000085, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x6a00df` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100000a9, 4)` | Load value from memory address |
| 66 | `0x6a00df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ad, 4), (unique, 0x12...` | Store value to memory address |
| 67 | `0x6a00df` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6a00df` | **CAST** | `(unique, 0x100000a9, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 69 | `0x6a00df` | **CAST** | `(unique, 0x100000ad, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x6a00e0` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc1aeb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 71 | `0x6a00e5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x6a00e5` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x6a00ea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 74 | `0x6a00ea` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |