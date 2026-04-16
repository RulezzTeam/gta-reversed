# P-code Listing: `FUN_006020d0`

> **Function:** `FUN_006020d0` | **Entry:** `0x6020d0` | **Total ops:** 47

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006181a0` | `0x6181a0` | — | [method.md](../FUN_006181a0_0x6181a0/method.md) | No |
| `FUN_00534540` | `0x534540` | — | [method.md](../FUN_00534540_0x534540/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_00564a20` | `0x564a20` | — | [method.md](../FUN_00564a20_0x564a20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6020d5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6020da, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6020dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x6020e0` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(unique, 0x17200, 4), (const, 0x474, 4)` | Integer addition |
| 3 | `0x6020e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x6020e0` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x400000, 4)` | Bitwise AND |
| 5 | `0x6020e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x6020e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6020ea` | **CBRANCH** | `` | `(ram, 0x60222f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x6020f1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x6020f3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xa2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x602100` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 11 | `0x602100` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x602100` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x602100` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6800, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x602103` | **CBRANCH** | `` | `(ram, 0x602118, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x602105` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 16 | `0x602106` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x60210c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x2, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 18 | `0x60210c` | **CBRANCH** | `` | `(ram, 0x602100, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x602117` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 20 | `0x60211e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6181a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 21 | `0x60211e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x602123` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x602125` | **CBRANCH** | `` | `(ram, 0x60222d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x60212e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x534540, 8)` | Direct function call |
| 25 | `0x60212e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x602133` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x602135` | **CBRANCH** | `` | `(ram, 0x60222d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x60213f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x64, 4)` | Direct function call |
| 29 | `0x60213f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x602147` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x60214a` | **CBRANCH** | `` | `(ram, 0x60222d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x602150` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x60215b` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 34 | `0x60215b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x60215b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x602160` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x602162` | **CBRANCH** | `` | `(ram, 0x602169, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x602164` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 39 | `0x602167` | **BRANCH** | `` | `(ram, 0x60216c, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x602169` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 41 | `0x60216c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x602176` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffeffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x602180` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffefe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x60218d` | **CALL** | `` | `(ram, 0x564a20, 8), (register, 0x0, 4), (const, 0x4170000...` | Direct function call |
| 45 | `0x60218d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x602236` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |