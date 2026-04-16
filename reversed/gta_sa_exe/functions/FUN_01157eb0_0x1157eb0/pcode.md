# P-code Listing: `FUN_01157eb0`

> **Function:** `FUN_01157eb0` | **Entry:** `0x1157eb0` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01157ca0` | `0x1157ca0` | — | [method.md](../FUN_01157ca0_0x1157ca0/method.md) | No |
| `FUN_0115a950` | `0x115a950` | — | [method.md](../FUN_0115a950_0x115a950/method.md) | No |
| `FUN_011594a0` | `0x11594a0` | — | [method.md](../FUN_011594a0_0x11594a0/method.md) | No |
| `FUN_01158920` | `0x1158920` | — | [method.md](../FUN_01158920_0x1158920/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1157eb5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1157ca0, 8), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x1157eb5` | **INDIRECT** | `(ram, 0x14cac8c, 4)` | `(ram, 0x14cac8c, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x1157ebd` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 3 | `0x1157ebf` | **CBRANCH** | `` | `(ram, 0x1157ef1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1157ec6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x14cac8c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x1157ed0` | **CBRANCH** | `` | `(ram, 0x1157edb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x1157ed2` | **CALL** | `` | `(ram, 0x115a950, 8)` | Direct function call |
| 7 | `0x1157ed2` | **INDIRECT** | `(ram, 0x14cac8c, 4)` | `(ram, 0x14cac8c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x1157eda` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 9 | `0x1157eda` | **COPY** | `(ram, 0x14cac8c, 4)` | `(ram, 0x14cac8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x1157edb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x14cac8c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x1157ede` | **CBRANCH** | `` | `(ram, 0x1157ee9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x1157ee0` | **CALL** | `` | `(ram, 0x11594a0, 8)` | Direct function call |
| 13 | `0x1157ee0` | **INDIRECT** | `(ram, 0x14cac8c, 4)` | `(ram, 0x14cac8c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x1157ee8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 15 | `0x1157ee8` | **COPY** | `(ram, 0x14cac8c, 4)` | `(ram, 0x14cac8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x1157ee9` | **CALL** | `` | `(ram, 0x1158920, 8), (unique, 0x1000003b, 4), (const, 0x1...` | Direct function call |
| 17 | `0x1157ee9` | **INDIRECT** | `(ram, 0x14cac8c, 4)` | `(ram, 0x14cac8c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1157ee9` | **PTRSUB** | `(unique, 0x1000003b, 4)` | `(const, 0x0, 4), (const, 0x1421198, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x1157ef1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 20 | `0x1157ef1` | **COPY** | `(ram, 0x14cac8c, 4)` | `(ram, 0x14cac8c, 4)` | Direct copy/assignment of a value |
| 21 | `0x1157ef1` | **MULTIEQUAL** | `(ram, 0x14cac8c, 4)` | `(ram, 0x14cac8c, 4), (ram, 0x14cac8c, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |