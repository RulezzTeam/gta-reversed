# P-code Listing: `FUN_00573330`

> **Function:** `FUN_00573330` | **Entry:** `0x573330` | **Total ops:** 63

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00507a90` | `0x507a90` | — | [method.md](../FUN_00507a90_0x507a90/method.md) | No |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |
| `FUN_00587ce0` | `0x587ce0` | — | [method.md](../FUN_00587ce0_0x587ce0/method.md) | No |
| `FUN_0055bc50` | `0x55bc50` | — | [method.md](../FUN_0055bc50_0x55bc50/method.md) | No |
| `FUN_00588bb0` | `0x588bb0` | — | [method.md](../FUN_00588bb0_0x588bb0/method.md) | No |
| `FUN_0050bf00` | `0x50bf00` | — | [method.md](../FUN_0050bf00_0x50bf00/method.md) | No |
| `thunk_FUN_0040116d` | `0x50ac20` | — | [method.md](../thunk_FUN_0040116d_0x50ac20/method.md) | No |
| `FUN_0050b5d0` | `0x50b5d0` | — | [method.md](../FUN_0050b5d0_0x50b5d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x573336` | **COPY** | `(register, 0x4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x57333b` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xb78e58, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x57333b` | **COPY** | `(unique, 0x1000009c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x573340` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x573340` | **CBRANCH** | `` | `(ram, 0x573342, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x573340` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 6 | `0x573340` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x573340` | **BRANCH** | `` | `(ram, 0x573340, 1)` | Unconditional jump to target address |
| 8 | `0x573340` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x573340` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000009c, 4), (unique, 0x100000a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x573340` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x573340` | **MULTIEQUAL** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (ram, 0x96918c, 1)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x573340` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x573340` | **COPY** | `(unique, 0x100000a0, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x573342` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 15 | `0x573342` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x573342` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x573345` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x573347` | **CBRANCH** | `` | `(ram, 0x573353, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x57334e` | **CALL** | `` | `(ram, 0x507a90, 8)` | Direct function call |
| 20 | `0x57334e` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x573353` | **MULTIEQUAL** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (ram, 0x96918c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x573357` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c10, 8), (const, 0x1, 4), (const, 0xd, 4)` | Direct function call |
| 23 | `0x573357` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x57335c` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(register, 0x4, 4), (const, 0x52, 4)` | Integer addition |
| 25 | `0x57335c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 26 | `0x57335c` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x57335c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x57335f` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 29 | `0x57335f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x57335f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x573365` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x573367` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Integer addition |
| 33 | `0x573367` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 34 | `0x573367` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x573367` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x57336b` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(register, 0x4, 4), (const, 0x5d, 4)` | Integer addition |
| 37 | `0x57336b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 38 | `0x57336b` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x57336b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x57336f` | **CBRANCH** | `` | `(ram, 0x573381, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x573372` | **CALL** | `` | `(ram, 0x587ce0, 8), (unique, 0x17200, 4)` | Direct function call |
| 42 | `0x573372` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x57337a` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 44 | `0x57337a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x57337a` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x57337a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x573381` | **MULTIEQUAL** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (ram, 0x96918c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x573383` | **CALL** | `` | `(ram, 0x55bc50, 8), (const, 0x1, 4)` | Direct function call |
| 49 | `0x573383` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x57338c` | **COPY** | `(ram, 0x96918c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x573393` | **CALL** | `` | `(ram, 0x588bb0, 8), (const, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 52 | `0x573393` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x5733a6` | **CALL** | `` | `(ram, 0x50bf00, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 54 | `0x5733a6` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x5733b4` | **CALL** | `` | `(ram, 0x50ac20, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 56 | `0x5733b4` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x5733be` | **CALL** | `` | `(ram, 0x50b5d0, 8)` | Direct function call |
| 58 | `0x5733be` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x5733cf` | **CALL** | `` | `(ram, 0x50ac20, 8), (const, 0x40000000, 4), (const, 0x1, 4)` | Direct function call |
| 60 | `0x5733cf` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x5733d6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 62 | `0x5733d6` | **COPY** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1)` | Direct copy/assignment of a value |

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
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |