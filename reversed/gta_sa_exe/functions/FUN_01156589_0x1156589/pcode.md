# P-code Listing: `FUN_01156589`

> **Function:** `FUN_01156589` | **Entry:** `0x1156589` | **Total ops:** 70

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01166aa6` | `0x1166aa6` | — | [method.md](../FUN_01166aa6_0x1166aa6/method.md) | No |
| `FUN_01166aa0` | `0x1166aa0` | — | [method.md](../FUN_01166aa0_0x1166aa0/method.md) | No |
| `FUN_01166b18` | `0x1166b18` | — | [method.md](../FUN_01166b18_0x1166b18/method.md) | No |
| `FUN_01156720` | `0x1156720` | — | [method.md](../FUN_01156720_0x1156720/method.md) | No |
| `FUN_01156664` | `0x1156664` | — | [method.md](../FUN_01156664_0x1156664/method.md) | No |
| `FUN_01166aac` | `0x1166aac` | — | [method.md](../FUN_01166aac_0x1166aac/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1[1024] | undefined1[1024 | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1156597` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x43444144, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x115659e` | **CBRANCH** | `` | `(ram, 0x1156658, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x11565a7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166aa6, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 3 | `0x11565ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x11565af` | **CBRANCH** | `` | `(ram, 0x1156658, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x11565b5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x11565bb` | **COPY** | `(stack, 0xfffffffffffffbfc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x11565c7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166aa0, 8), (stack, 0x4, 4), (unique, 0x6800, 4)...` | Direct function call |
| 8 | `0x11565c7` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 1)` | `(stack, 0xfffffffffffffbfc, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x11565cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x11565cf` | **CBRANCH** | `` | `(ram, 0x1156658, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x11565d5` | **PTRSUB** | `(unique, 0x10000107, 4)` | `(const, 0x0, 4), (const, 0x14bed88, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x11565d5` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x11565da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 14 | `0x11565da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 15 | `0x11565da` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x100000eb, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x11565da` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x11565da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbfc, 1)` | `(stack, 0xfffffffffffffbfc, 1), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x11565dd` | **CBRANCH** | `` | `(ram, 0x115660a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x11565e1` | **CALL** | `` | `(ram, 0x1166b18, 8), (register, 0x18, 4), (register, 0x0, 4)` | Direct function call |
| 20 | `0x11565e1` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 1)` | `(stack, 0xfffffffffffffbfc, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x11565e9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x11565f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1156720, 8), (unique, 0x6800, 4)` | Direct function call |
| 23 | `0x11565f0` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x11565f0` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 1)` | `(stack, 0xfffffffffffffbfc, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x11565f9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1156664, 8), (unique, 0x6800, 4), (register, 0x0,...` | Direct function call |
| 26 | `0x11565f9` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x11565f9` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 1)` | `(stack, 0xfffffffffffffbfc, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x11565fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x1156601` | **CBRANCH** | `` | `(ram, 0x1156608, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x1156605` | **INT_ADD** | `(unique, 0x1000010f, 4)` | `(unique, 0x1000010b, 4), (unique, 0x100000f7, 4)` | Integer addition |
| 31 | `0x1156605` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 32 | `0x1156605` | **CAST** | `(unique, 0x1000010b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 33 | `0x1156605` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x1156606` | **BRANCH** | `` | `(ram, 0x11565da, 1)` | Unconditional jump to target address |
| 35 | `0x1156606` | **COPY** | `(unique, 0x100000eb, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x115660a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff7fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x1156619` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166aac, 8), (stack, 0x4, 4), (unique, 0x6800, 4)...` | Direct function call |
| 38 | `0x1156619` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 1)` | `(stack, 0xfffffffffffffbfc, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x115661e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x1156621` | **CBRANCH** | `` | `(ram, 0x1156658, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x1156623` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff7fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x115662a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1156720, 8), (unique, 0x6800, 4)` | Direct function call |
| 43 | `0x115662a` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 1)` | `(stack, 0xfffffffffffffbfc, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x115662f` | **PTRSUB** | `(unique, 0x10000113, 4)` | `(const, 0x0, 4), (const, 0x14bed9f, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x115662f` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x1156634` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 47 | `0x1156634` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 48 | `0x1156634` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x100000e7, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x1156634` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (stack, 0xfffffffffffff7e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x1156634` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x1156634` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbfc, 1)` | `(stack, 0xfffffffffffffbfc, 1), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x1156637` | **CBRANCH** | `` | `(ram, 0x1156658, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x115663c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166b18, 8), (register, 0x18, 4), (register, 0xc,...` | Direct function call |
| 54 | `0x115663c` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(register, 0xc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x115663c` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(register, 0x0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x115663c` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 1)` | `(stack, 0xfffffffffffffbfc, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x1156649` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1156664, 8), (stack, 0xfffffffffffff7e0, 4), (sta...` | Direct function call |
| 58 | `0x1156649` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1156649` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 1)` | `(stack, 0xfffffffffffffbfc, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x115664e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x1156651` | **CBRANCH** | `` | `(ram, 0x1156658, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x1156655` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(unique, 0x10000117, 4), (unique, 0x10000103, 4)` | Integer addition |
| 63 | `0x1156655` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 64 | `0x1156655` | **CAST** | `(unique, 0x10000117, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 65 | `0x1156655` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x1156656` | **BRANCH** | `` | `(ram, 0x1156634, 1)` | Unconditional jump to target address |
| 67 | `0x1156656` | **COPY** | `(unique, 0x100000e7, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x1156661` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 69 | `0x1156661` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (const, 0x1, 4)` | Concatenate two values into a larger one |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |