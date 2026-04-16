# P-code Listing: `FUN_00672080`

> **Function:** `FUN_00672080` | **Entry:** `0x672080` | **Total ops:** 79

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0040fd10` | `0x40fd10` | — | [method.md](../FUN_0040fd10_0x40fd10/method.md) | No |
| `FUN_005f7f40` | `0x5f7f40` | — | [method.md](../FUN_005f7f40_0x5f7f40/method.md) | No |
| `FUN_00671fe0` | `0x671fe0` | — | [method.md](../FUN_00671fe0_0x671fe0/method.md) | No |
| `FUN_0066a320` | `0x66a320` | — | [method.md](../FUN_0066a320_0x66a320/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| undefined4 * | undefined4 | — |
| undefined4[16] | undefined4[16 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67208c` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(stack, 0x4, 4), (const, 0x47c, 4)` | Integer addition |
| 1 | `0x67208c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x67208c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x672094` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 4 | `0x672094` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x672094` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x672097` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 7 | `0x672097` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x672097` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x67209a` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x130, 4)` | Integer addition |
| | | | | | |
| 10 | `0x6720a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x6720a3` | **CBRANCH** | `` | `(ram, 0x6720aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x6720a5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 13 | `0x6720a8` | **BRANCH** | `` | `(ram, 0x6720ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x6720aa` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 15 | `0x6720ad` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x6720c6` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3f866666, 4), (register, 0x...` | Direct function call |
| | | | | | |
| 17 | `0x6720cd` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x6720d2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x6720d8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x6720d8` | **COPY** | `(unique, 0x100000d6, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x6720dc` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x6720dc` | **CBRANCH** | `` | `(ram, 0x6720de, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6720dc` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 24 | `0x6720dc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x6720dc` | **BRANCH** | `` | `(ram, 0x6720dc, 1)` | Unconditional jump to target address |
| 26 | `0x6720dc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x6720dc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000d6, 4), (unique, 0x100000da, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x6720dc` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6720dc` | **COPY** | `(unique, 0x100000da, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x6720de` | **INT_SUB** | `(register, 0x14, 4)` | `(register, 0x18, 4), (unique, 0x100000ea, 4)` | Integer subtraction |
| 31 | `0x6720de` | **CAST** | `(unique, 0x100000ea, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x6720e0` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x6720e2` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 34 | `0x6720e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x6720e2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x6720e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x6720e5` | **PTRSUB** | `(unique, 0x100000ba, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x6720e5` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(unique, 0x100000f2, 4), (register, 0x1c, 4)` | Integer addition |
| 39 | `0x6720e5` | **CAST** | `(unique, 0x100000f2, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| 40 | `0x6720e5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6720e9` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(unique, 0x100000fa, 4), (register, 0x14, 4)` | Integer addition |
| 42 | `0x6720e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 43 | `0x6720e9` | **CAST** | `(unique, 0x100000fa, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 44 | `0x6720e9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x6720ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x6720ee` | **CBRANCH** | `` | `(ram, 0x67210c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x6720f9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f7f40, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 48 | `0x672101` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x672103` | **CBRANCH** | `` | `(ram, 0x67210c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x672105` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(unique, 0x10000102, 4), (register, 0x14, 4)` | Integer addition |
| 51 | `0x672105` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 52 | `0x672105` | **CAST** | `(unique, 0x10000102, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 53 | `0x672105` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x672108` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 55 | `0x67210a` | **BRANCH** | `` | `(ram, 0x672112, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x67210c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 57 | `0x672112` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 58 | `0x672118` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x40, 4)` | Signed integer less-than (<) |
| 59 | `0x672118` | **CBRANCH** | `` | `(ram, 0x6720e2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x672121` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 61 | `0x672121` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x672121` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x67212b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x672130` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x67213d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x671fe0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| 66 | `0x67213d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x17200, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x672142` | **INT_NOTEQUAL** | `(unique, 0x1000009c, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x672145` | **CBRANCH** | `` | `(ram, 0x67216b, 1), (unique, 0x1000009c, 1)` | Conditional branch based on boolean condition |
| 69 | `0x672145` | **MULTIEQUAL** | `(unique, 0x100000a1, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x672145` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x672147` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x67214f` | **CALL** | `` | `(ram, 0x66a320, 8), (stack, 0x8, 4), (unique, 0x7600, 4)` | Direct function call |
| 73 | `0x67214f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100000a1, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x672154` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x672159` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x672162` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x671fe0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| 77 | `0x672162` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x672174` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |