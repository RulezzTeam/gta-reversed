# P-code Listing: `thunk_FUN_01562660`

> **Function:** `thunk_FUN_01562660` | **Entry:** `0x486780` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004c5940` | `0x4c5940` | — | [method.md](../FUN_004c5940_0x4c5940/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1562661` | **COPY** | `(register, 0x18, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156266d` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 2), (ram, 0xa44b6c, 2)` | Unsigned integer less-than (<) |
| 2 | `0x156266d` | **CBRANCH** | `` | `(ram, 0x156269c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1562670` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x18, 2)` | Zero-extend integer to a larger bit-width |
| 4 | `0x1562670` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (register, 0x18, 2)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x1562670` | **MULTIEQUAL** | `(ram, 0xa44b6c, 2)` | `(ram, 0xa44b6c, 2), (ram, 0xa44b6c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x1562676` | **PTRSUB** | `(unique, 0x10000024, 4)` | `(const, 0x0, 4), (const, 0xa44b88, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x1562676` | **INT_MULT** | `(unique, 0x10000028, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer multiplication |
| 8 | `0x1562676` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000024, 4), (unique, 0x10000028, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x156267d` | **PTRSUB** | `(unique, 0x10000020, 4)` | `(const, 0x0, 4), (const, 0xa44b70, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x156267d` | **INT_MULT** | `(unique, 0x10000030, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer multiplication |
| 11 | `0x156267d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000020, 4), (unique, 0x10000030, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x1562684` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 13 | `0x1562684` | **INDIRECT** | `(ram, 0xa44b6c, 2)` | `(ram, 0xa44b6c, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x156268a` | **CALL** | `` | `(ram, 0x4c5940, 8), (unique, 0x6800, 4), (unique, 0x6800, 4)` | Direct function call |
| 15 | `0x156268a` | **INDIRECT** | `(ram, 0xa44b6c, 2)` | `(ram, 0xa44b6c, 2), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x1562692` | **INT_ADD** | `(register, 0x18, 2)` | `(register, 0x18, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 17 | `0x1562693` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 2), (ram, 0xa44b6c, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 18 | `0x156269a` | **CBRANCH** | `` | `(ram, 0x1562670, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x156269c` | **MULTIEQUAL** | `(ram, 0xa44b6c, 2)` | `(ram, 0xa44b6c, 2), (ram, 0xa44b6c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x156269d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 21 | `0x156269d` | **COPY** | `(ram, 0xa44b6c, 2)` | `(ram, 0xa44b6c, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |