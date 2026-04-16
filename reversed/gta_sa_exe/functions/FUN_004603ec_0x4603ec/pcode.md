# P-code Listing: `FUN_004603ec`

> **Function:** `FUN_004603ec` | **Entry:** `0x4603ec` | **Total ops:** 87

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00538950` | `0x538950` | — | [method.md](../FUN_00538950_0x538950/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |
| `FUN_005387d0` | `0x5387d0` | — | [method.md](../FUN_005387d0_0x5387d0/method.md) | No |
| `thunk_FUN_0156d320` | `0x4600f0` | — | [method.md](../thunk_FUN_0156d320_0x4600f0/method.md) | No |
| `thunk_FUN_0156a8c0` | `0x45d4b0` | — | [method.md](../thunk_FUN_0156a8c0_0x45d4b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| FILE * | FILE | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4603fa` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4603fc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x538950, 8)` | Direct function call |
| 2 | `0x4603fc` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x4603fc` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x460404` | **INT_NOTEQUAL** | `(unique, 0x100000be, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x460408` | **CBRANCH** | `` | `(ram, 0x460430, 1), (unique, 0x100000be, 1)` | Conditional branch based on boolean condition |
| 6 | `0x460408` | **MULTIEQUAL** | `(unique, 0x100000ba, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x460408` | **MULTIEQUAL** | `(unique, 0x100000bf, 1)` | `(ram, 0x97fae0, 1), (ram, 0x97fae0, 1)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x460408` | **MULTIEQUAL** | `(unique, 0x100000c0, 1)` | `(ram, 0x97fae1, 1), (ram, 0x97fae1, 1)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x460408` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x46041c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ae, 4), (unique, 0x100000ba, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 11 | `0x46041c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 12 | `0x46041c` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(unique, 0x100000bf, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x46041c` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(unique, 0x100000c0, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x46041c` | **PTRSUB** | `(unique, 0x100000ae, 4)` | `(const, 0x0, 4), (const, 0x97fb7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x460423` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x100000ba, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 16 | `0x460424` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x538950, 8)` | Direct function call |
| 17 | `0x460424` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x460424` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x460433` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b2, 4), (unique, 0x100000ba, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 20 | `0x460433` | **PTRSUB** | `(unique, 0x100000b2, 4)` | `(const, 0x0, 4), (const, 0x97fb7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x460439` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4), (unique, 0x100000ba, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 22 | `0x460439` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 23 | `0x460439` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(unique, 0x100000bf, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x460439` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(unique, 0x100000c0, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x460439` | **PTRSUB** | `(unique, 0x100000aa, 4)` | `(const, 0x0, 4), (const, 0x97fb7b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x46043d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100000ba, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 27 | `0x46043d` | **CBRANCH** | `` | `(ram, 0x460456, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x460444` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x8, 4), (unique, 0x100000ba, 4)` | Integer subtraction |
| | | | | | |
| 29 | `0x460448` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 30 | `0x46044b` | **COPY** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000d1, 4)` | Direct copy/assignment of a value |
| 31 | `0x46044b` | **CAST** | `(unique, 0x100000d1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x46044d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x46044d` | **CBRANCH** | `` | `(ram, 0x46044f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 34 | `0x46044d` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 35 | `0x46044d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x46044d` | **BRANCH** | `` | `(ram, 0x46044d, 1)` | Unconditional jump to target address |
| 37 | `0x46044d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x46044d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000c9, 4), (unique, 0x100000cd, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x46044d` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x46044d` | **MULTIEQUAL** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (ram, 0x97fae0, 1)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x46044d` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x46044d` | **MULTIEQUAL** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (ram, 0x97fae1, 1)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x46044d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x46044d` | **COPY** | `(unique, 0x100000cd, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x460451` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 46 | `0x460451` | **COPY** | `(unique, 0x100000c1, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x460454` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 48 | `0x460454` | **CBRANCH** | `` | `(ram, 0x460456, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 49 | `0x460454` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 50 | `0x460454` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(unique, 0x100000d5, 4), (const, 0x1, 4)` | Integer addition |
| 51 | `0x460454` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000dd, 4), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x460454` | **BRANCH** | `` | `(ram, 0x460454, 1)` | Unconditional jump to target address |
| 53 | `0x460454` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x460454` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000c1, 4), (unique, 0x100000c5, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x460454` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x460454` | **MULTIEQUAL** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (ram, 0x97fae0, 1)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x460454` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x460454` | **MULTIEQUAL** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (ram, 0x97fae1, 1)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x460454` | **COPY** | `(unique, 0x100000c5, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 60 | `0x460454` | **CAST** | `(unique, 0x100000d5, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 61 | `0x460454` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| 62 | `0x460454` | **CAST** | `(unique, 0x100000dd, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x460456` | **MULTIEQUAL** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (ram, 0x97fae0, 1)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x460456` | **MULTIEQUAL** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (ram, 0x97fae1, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x460457` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x14, 4)` | Direct function call |
| 66 | `0x460457` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x460457` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x460461` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x100000a2, 4)` | Direct function call |
| 69 | `0x460461` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x460461` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x460461` | **PTRSUB** | `(unique, 0x100000a2, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x460470` | **CALL** | `` | `(ram, 0x4600f0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 73 | `0x460470` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x460470` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x460478` | **COPY** | `(ram, 0x97fae1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x46047e` | **COPY** | `(ram, 0x97fae0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x460484` | **CALL** | `` | `(ram, 0x45d4b0, 8)` | Direct function call |
| 78 | `0x460484` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x460484` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x460491` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x100000a6, 4)` | Direct function call |
| 81 | `0x460491` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x460491` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x460491` | **PTRSUB** | `(unique, 0x100000a6, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x46049a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 85 | `0x46049a` | **COPY** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1)` | Direct copy/assignment of a value |
| 86 | `0x46049a` | **COPY** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |