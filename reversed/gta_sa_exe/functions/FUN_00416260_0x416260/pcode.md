# P-code Listing: `FUN_00416260`

> **Function:** `FUN_00416260` | **Entry:** `0x416260` | **Total ops:** 64

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x821195` | — | [method.md](../operator_new_0x821195/method.md) | No |
| `FUN_004113f0` | `0x4113f0` | — | [method.md](../FUN_004113f0_0x4113f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x416265` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (const, 0x258, 4)` | Direct function call |
| 1 | `0x416265` | **INDIRECT** | `(ram, 0x9655d4, 4)` | `(ram, 0x9655d4, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x416265` | **INDIRECT** | `(ram, 0x965934, 4)` | `(ram, 0x965934, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x416265` | **INDIRECT** | `(ram, 0x96593c, 4)` | `(ram, 0x96593c, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x416265` | **INDIRECT** | `(ram, 0x96594c, 4)` | `(ram, 0x96594c, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x416265` | **INDIRECT** | `(ram, 0x965954, 4)` | `(ram, 0x965954, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x416265` | **INDIRECT** | `(ram, 0x96595c, 4)` | `(ram, 0x96595c, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x416277` | **PTRSUB** | `(ram, 0x965934, 4)` | `(const, 0x0, 4), (const, 0x965938, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x416281` | **PTRSUB** | `(ram, 0x96593c, 4)` | `(const, 0x0, 4), (const, 0x96592c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x41628b` | **PTRSUB** | `(ram, 0x96594c, 4)` | `(const, 0x0, 4), (const, 0x965950, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x416291` | **PTRSUB** | `(ram, 0x965954, 4)` | `(const, 0x0, 4), (const, 0x965944, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x41629b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x258, 4)` | Direct copy/assignment of a value |
| 12 | `0x41629b` | **COPY** | `(unique, 0x10000021, 4)` | `(ram, 0x96594c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x4162a0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x4162a0` | **MULTIEQUAL** | `(ram, 0x965934, 4)` | `(ram, 0x965934, 4), (ram, 0x965934, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x4162a0` | **MULTIEQUAL** | `(ram, 0x96593c, 4)` | `(ram, 0x96593c, 4), (ram, 0x96593c, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x4162a0` | **MULTIEQUAL** | `(ram, 0x96594c, 4)` | `(unique, 0x10000021, 4), (unique, 0x10000025, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x4162a0` | **MULTIEQUAL** | `(ram, 0x965954, 4)` | `(ram, 0x965954, 4), (ram, 0x965954, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x4162a0` | **MULTIEQUAL** | `(ram, 0x96595c, 4)` | `(register, 0x0, 4), (ram, 0x96595c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x4162a5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 20 | `0x4162a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x4162a8` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(register, 0x4, 4), (unique, 0x10000029, 4)` | Integer addition |
| 22 | `0x4162a8` | **CAST** | `(unique, 0x10000029, 4)` | `(ram, 0x96595c, 4)` | Type cast without changing bit representation |
| 23 | `0x4162a8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4162ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4162ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000031, 4), (ram, 0x96594...` | Store value to memory address |
| 26 | `0x4162ab` | **INDIRECT** | `(ram, 0x965934, 4)` | `(ram, 0x965934, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4162ab` | **INDIRECT** | `(ram, 0x96593c, 4)` | `(ram, 0x96593c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4162ab` | **INDIRECT** | `(ram, 0x96594c, 4)` | `(ram, 0x96594c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4162ab` | **INDIRECT** | `(ram, 0x965954, 4)` | `(ram, 0x965954, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4162ab` | **INDIRECT** | `(ram, 0x96595c, 4)` | `(ram, 0x96595c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4162ab` | **CAST** | `(unique, 0x10000031, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4162b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96594c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4162b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000035, 4), (unique, 0x6c...` | Store value to memory address |
| 34 | `0x4162b4` | **INDIRECT** | `(ram, 0x965934, 4)` | `(ram, 0x965934, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4162b4` | **INDIRECT** | `(ram, 0x96593c, 4)` | `(ram, 0x96593c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4162b4` | **INDIRECT** | `(ram, 0x965954, 4)` | `(ram, 0x965954, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4162b4` | **INDIRECT** | `(ram, 0x96595c, 4)` | `(ram, 0x96595c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4162b4` | **CAST** | `(unique, 0x10000035, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4162b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x4162b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000039, 4), (unique, 0x10...` | Store value to memory address |
| 41 | `0x4162b9` | **INDIRECT** | `(ram, 0x965934, 4)` | `(ram, 0x965934, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4162b9` | **INDIRECT** | `(ram, 0x96593c, 4)` | `(ram, 0x96593c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4162b9` | **INDIRECT** | `(ram, 0x965954, 4)` | `(ram, 0x965954, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4162b9` | **INDIRECT** | `(ram, 0x96595c, 4)` | `(ram, 0x96595c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4162b9` | **PTRSUB** | `(unique, 0x10000019, 4)` | `(const, 0x0, 4), (const, 0x965944, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x4162b9` | **CAST** | `(unique, 0x10000039, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4162c6` | **CBRANCH** | `` | `(ram, 0x4162a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4162c6` | **COPY** | `(unique, 0x10000025, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x4162c8` | **COPY** | `(ram, 0x9655d4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x4162d2` | **CALL** | `` | `(ram, 0x4113f0, 8)` | Direct function call |
| 51 | `0x4162d2` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x4162d2` | **INDIRECT** | `(ram, 0x9655d4, 4)` | `(ram, 0x9655d4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4162d2` | **COPY** | `(ram, 0x9655d4, 4)` | `(ram, 0x9655d4, 4)` | Direct copy/assignment of a value |
| 54 | `0x4162d2` | **INDIRECT** | `(ram, 0x965934, 4)` | `(ram, 0x965934, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4162d2` | **COPY** | `(ram, 0x965934, 4)` | `(ram, 0x965934, 4)` | Direct copy/assignment of a value |
| 56 | `0x4162d2` | **INDIRECT** | `(ram, 0x96593c, 4)` | `(ram, 0x96593c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4162d2` | **COPY** | `(ram, 0x96593c, 4)` | `(ram, 0x96593c, 4)` | Direct copy/assignment of a value |
| 58 | `0x4162d2` | **INDIRECT** | `(ram, 0x96594c, 4)` | `(unique, 0x10000025, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4162d2` | **COPY** | `(ram, 0x96594c, 4)` | `(ram, 0x96594c, 4)` | Direct copy/assignment of a value |
| 60 | `0x4162d2` | **INDIRECT** | `(ram, 0x965954, 4)` | `(ram, 0x965954, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4162d2` | **COPY** | `(ram, 0x965954, 4)` | `(ram, 0x965954, 4)` | Direct copy/assignment of a value |
| 62 | `0x4162d2` | **INDIRECT** | `(ram, 0x96595c, 4)` | `(ram, 0x96595c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4162d2` | **COPY** | `(ram, 0x96595c, 4)` | `(ram, 0x96595c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |