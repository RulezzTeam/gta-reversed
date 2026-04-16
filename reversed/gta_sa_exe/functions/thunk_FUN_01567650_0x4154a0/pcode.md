# P-code Listing: `thunk_FUN_01567650`

> **Function:** `thunk_FUN_01567650` | **Entry:** `0x4154a0` | **Total ops:** 58

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00415320` | `0x415320` | — | [method.md](../FUN_00415320_0x415320/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4154a0` | **COPY** | `(unique, 0x1000007e, 4)` | `(ram, 0x965590, 4)` | Direct copy/assignment of a value |
| 1 | `0x4154a0` | **COPY** | `(unique, 0x10000082, 4)` | `(ram, 0x965594, 4)` | Direct copy/assignment of a value |
| 2 | `0x4154a0` | **COPY** | `(unique, 0x10000086, 4)` | `(ram, 0x96559c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1567658` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8a5b17, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x156765a` | **CBRANCH** | `` | `(ram, 0x1567662, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x156765c` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1567661` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 7 | `0x1567661` | **COPY** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1)` | Direct copy/assignment of a value |
| 8 | `0x1567661` | **COPY** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4)` | Direct copy/assignment of a value |
| 9 | `0x1567661` | **COPY** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4)` | Direct copy/assignment of a value |
| 10 | `0x1567661` | **COPY** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4)` | Direct copy/assignment of a value |
| 11 | `0x1567661` | **COPY** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x1567680` | **COPY** | `(stack, 0xfffffffffffffff3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x156768d` | **INT_SLESSEQUAL** | `(unique, 0x1000004d, 1)` | `(unique, 0x10000058, 4), (unique, 0x1000007e, 4)` | Signed integer less-than-or-equal (<=) |
| 14 | `0x156768d` | **CBRANCH** | `` | `(ram, 0x15676d4, 1), (unique, 0x1000004d, 1)` | Conditional branch based on boolean condition |
| 15 | `0x156768d` | **MULTIEQUAL** | `(unique, 0x1000004e, 1)` | `(stack, 0xfffffffffffffff3, 1), (unique, 0x10000076, 1)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x156768d` | **MULTIEQUAL** | `(unique, 0x1000004f, 1)` | `(ram, 0x8a5b17, 1), (unique, 0x10000065, 1)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x156768d` | **MULTIEQUAL** | `(unique, 0x10000050, 4)` | `(ram, 0x965594, 4), (unique, 0x1000006a, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x156768d` | **MULTIEQUAL** | `(unique, 0x10000054, 4)` | `(ram, 0x96559c, 4), (unique, 0x10000072, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x156768d` | **MULTIEQUAL** | `(unique, 0x10000058, 4)` | `(unique, 0x1000008a, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x156768d` | **MULTIEQUAL** | `(unique, 0x1000005c, 4)` | `(ram, 0x965598, 4), (unique, 0x1000006e, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x156768d` | **MULTIEQUAL** | `(unique, 0x10000060, 4)` | `(ram, 0x965590, 4), (unique, 0x10000066, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x156768d` | **COPY** | `(unique, 0x1000008a, 4)` | `(ram, 0x965598, 4)` | Direct copy/assignment of a value |
| 23 | `0x156768d` | **COPY** | `(unique, 0x10000092, 4)` | `(unique, 0x10000086, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x15676a0` | **INT_SLESSEQUAL** | `(unique, 0x10000064, 1)` | `(unique, 0x10000077, 4), (unique, 0x10000082, 4)` | Signed integer less-than-or-equal (<=) |
| 25 | `0x15676a0` | **CBRANCH** | `` | `(ram, 0x15676cd, 1), (unique, 0x10000064, 1)` | Conditional branch based on boolean condition |
| 26 | `0x15676a0` | **MULTIEQUAL** | `(unique, 0x10000065, 1)` | `(ram, 0x8a5b17, 1), (unique, 0x1000004f, 1)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x15676a0` | **MULTIEQUAL** | `(unique, 0x10000066, 4)` | `(ram, 0x965590, 4), (unique, 0x10000060, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x15676a0` | **MULTIEQUAL** | `(unique, 0x1000006a, 4)` | `(ram, 0x965594, 4), (unique, 0x10000050, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x15676a0` | **MULTIEQUAL** | `(unique, 0x1000006e, 4)` | `(ram, 0x965598, 4), (unique, 0x1000005c, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x15676a0` | **MULTIEQUAL** | `(unique, 0x10000072, 4)` | `(ram, 0x96559c, 4), (unique, 0x10000054, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x15676a0` | **MULTIEQUAL** | `(unique, 0x10000076, 1)` | `(stack, 0xfffffffffffffff3, 1), (unique, 0x1000004e, 1)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x15676a0` | **MULTIEQUAL** | `(unique, 0x10000077, 4)` | `(unique, 0x1000008e, 4), (unique, 0x10000092, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x15676ab` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x415320, 8), (unique, 0x10000077, 4), (unique, 0x1...` | Direct function call |
| 34 | `0x15676ab` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(unique, 0x10000065, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x15676ab` | **INDIRECT** | `(ram, 0x965590, 4)` | `(unique, 0x10000066, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x15676ab` | **INDIRECT** | `(ram, 0x965594, 4)` | `(unique, 0x1000006a, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x15676ab` | **INDIRECT** | `(ram, 0x965598, 4)` | `(unique, 0x1000006e, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x15676ab` | **INDIRECT** | `(ram, 0x96559c, 4)` | `(unique, 0x10000072, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x15676b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x15676b5` | **CBRANCH** | `` | `(ram, 0x15676bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x15676b7` | **COPY** | `(stack, 0xfffffffffffffff3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x15676bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff3, 1)` | `(unique, 0x10000076, 1), (stack, 0xfffffffffffffff3, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x15676c0` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000077, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 44 | `0x15676c3` | **COPY** | `(unique, 0x1000008e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x15676cd` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000058, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 46 | `0x15676d4` | **COPY** | `(ram, 0x8a5b17, 1)` | `(unique, 0x1000004f, 1)` | Direct copy/assignment of a value |
| 47 | `0x15676d4` | **COPY** | `(ram, 0x965590, 4)` | `(unique, 0x10000060, 4)` | Direct copy/assignment of a value |
| 48 | `0x15676d4` | **COPY** | `(ram, 0x965594, 4)` | `(unique, 0x10000050, 4)` | Direct copy/assignment of a value |
| 49 | `0x15676d4` | **COPY** | `(ram, 0x965598, 4)` | `(unique, 0x1000005c, 4)` | Direct copy/assignment of a value |
| 50 | `0x15676d4` | **COPY** | `(ram, 0x96559c, 4)` | `(unique, 0x10000054, 4)` | Direct copy/assignment of a value |
| 51 | `0x15676d4` | **COPY** | `(register, 0x0, 1)` | `(unique, 0x1000004e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x15676dd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 53 | `0x15676dd` | **COPY** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1)` | Direct copy/assignment of a value |
| 54 | `0x15676dd` | **COPY** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4)` | Direct copy/assignment of a value |
| 55 | `0x15676dd` | **COPY** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4)` | Direct copy/assignment of a value |
| 56 | `0x15676dd` | **COPY** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4)` | Direct copy/assignment of a value |
| 57 | `0x15676dd` | **COPY** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |